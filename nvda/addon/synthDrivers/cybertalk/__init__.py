# CyberTalk synthesizer driver for NVDA.
# Speech engine: the Panasonic CyberTalk engine (STLTTS, 1997) as a portable
# C89 library, loaded from lib/x86/cybertalk.dll (32-bit NVDA) or
# lib/x64/cybertalk.dll (64-bit NVDA).
# Compatible with NVDA 2023.1 (Python 3.7, 32-bit) through 2026.x (Python 3.13, 64-bit).

import ctypes
import os
import queue
import threading
import unicodedata
from collections import OrderedDict

import config
import nvwave
from logHandler import log
from synthDriverHandler import SynthDriver as BaseSynthDriver, VoiceInfo, synthIndexReached, synthDoneSpeaking
from speech.commands import (
	IndexCommand,
	CharacterModeCommand,
	BreakCommand,
	PitchCommand,
	RateCommand,
	VolumeCommand,
)

try:
	from autoSettingsUtils.driverSetting import NumericDriverSetting, BooleanDriverSetting
except ImportError:  # older NVDA
	from driverHandler import NumericDriverSetting, BooleanDriverSetting

try:
	import addonHandler
	addonHandler.initTranslation()
except Exception:
	pass
try:
	_
except NameError:
	def _(s):
		return s

SAMPLE_RATE = 11025

# parameter ids of cyd_get_param / cyd_set_param
P_VOICE, P_SPEED, P_PITCH, P_VOLUME, P_BRIGHTNESS, P_NUMBERS = range(6)
CYD_TRIM = 0x01
RC_STOPPED = 1

# NVDA indexes are passed to the engine as SAPI bookmarks "\Mrk=MARK_BASE+i\",
# away from the small numbers a user might write with embedded tags allowed
MARK_BASE = 100000

# engine pitch for NVDA pitch 0 / 50 / 100, per voice (engine range and default)
PITCH_RANGE = {0: (70, 90, 150), 1: (145, 195, 300)}

AUDIO_CALLBACK = ctypes.CFUNCTYPE(
	ctypes.c_int, ctypes.c_void_p, ctypes.POINTER(ctypes.c_short), ctypes.c_int, ctypes.c_int)

_dll = None


def _loadDll():
	global _dll
	if _dll is not None:
		return _dll
	arch = "x64" if ctypes.sizeof(ctypes.c_void_p) == 8 else "x86"
	path = os.path.join(os.path.dirname(os.path.abspath(__file__)), "lib", arch, "cybertalk.dll")
	dll = ctypes.CDLL(path)
	dll.cyd_version.restype = ctypes.c_int
	dll.cyd_version.argtypes = []
	if dll.cyd_version() < 0x0100:
		raise RuntimeError("cybertalk.dll is too old")
	dll.cyd_open.restype = ctypes.c_void_p
	dll.cyd_open.argtypes = []
	dll.cyd_close.restype = None
	dll.cyd_close.argtypes = [ctypes.c_void_p]
	dll.cyd_abort.restype = None
	dll.cyd_abort.argtypes = [ctypes.c_void_p]
	dll.cyd_get_param.restype = ctypes.c_int
	dll.cyd_get_param.argtypes = [ctypes.c_void_p, ctypes.c_int]
	dll.cyd_set_param.restype = ctypes.c_int
	dll.cyd_set_param.argtypes = [ctypes.c_void_p, ctypes.c_int, ctypes.c_int]
	dll.cyd_speak.restype = ctypes.c_int
	dll.cyd_speak.argtypes = [ctypes.c_void_p, ctypes.c_char_p, ctypes.c_int, AUDIO_CALLBACK, ctypes.c_void_p]
	_dll = dll
	return dll


def _outputDevice():
	try:
		return config.conf["audio"]["outputDevice"]
	except KeyError:
		return config.conf["speech"]["outputDevice"]


# ---------------------------------------------------------------------------
# text

# punctuation the English engine does not know, mapped to ASCII
_PUNCT_MAP = {
	"‘": "'", "’": "'", "‚": "'", "‛": "'",
	"“": '"', "”": '"', "„": '"', "″": '"',
	"–": "-", "—": " -- ", "―": " -- ", "−": "-",
	"…": "...", " ": " ", " ": " ", " ": " ", " ": " ", " ": " ",
	"€": " euro ", "•": " ", "·": " ",
}


def _encodeText(text, allowTags=False):
	"""Unicode -> the Windows-1252 bytes the engine reads, kept to ASCII
	(accents dropped) for predictable English pronunciation.  Unless allowTags,
	backslashes are removed so that text cannot contain SAPI tags."""
	out = []
	for ch in text:
		if ch in _PUNCT_MAP:
			out.append(_PUNCT_MAP[ch])
			continue
		o = ord(ch)
		if o < 0x20 or o == 0x7f:
			out.append(" ")
		elif o < 0x80:
			out.append(ch)
		else:
			base = "".join(c for c in unicodedata.normalize("NFKD", ch) if 0x20 <= ord(c) < 0x7f)
			out.append(base if base else " ")
	s = "".join(out)
	if not allowTags:
		s = s.replace("\\", " ")
	return s.encode("cp1252", "replace")


def _spell(data):
	"""Character mode: every character on its own.  Letters are upper-cased
	because the engine reads a lone lower-case "a" as the article."""
	chars = [c for c in data.decode("cp1252").upper() if not c.isspace()]
	return " ".join(chars).encode("cp1252", "replace")


# ---------------------------------------------------------------------------
# value mappings between NVDA percentages and engine units

def _clamp(v, lo, hi):
	return lo if v < lo else hi if v > hi else v


def _speedFromRate(p):
	return _clamp(int(round(100 + 2 * p)), 100, 300)


def _pitchFromPercent(voice, p):
	lo, mid, hi = PITCH_RANGE[voice]
	if p <= 50:
		v = lo + (mid - lo) * p / 50.0
	else:
		v = mid + (hi - mid) * (p - 50) / 50.0
	return _clamp(int(round(v)), lo, hi)


def _volumeFromPercent(p):
	return _clamp(int(round(p * 255 / 100.0)), 0, 255)


def _brightnessFromPercent(p):
	return _clamp(int(round(p * 15 / 100.0)), 0, 15)


class _Settings(object):
	"""Engine settings for one request (taken when NVDA issued the speech)."""
	__slots__ = ("voice", "speed", "pitch", "volume", "brightness", "numbers")

	def __init__(self, voice, speed, pitch, volume, brightness, numbers):
		self.voice, self.speed, self.pitch = voice, speed, pitch
		self.volume, self.brightness, self.numbers = volume, brightness, numbers


class _Job(object):
	"""One speak() call: engine text (bytes with \\Mrk tags, may be empty),
	the NVDA indexes of its bookmarks, indexes before/after the text, and a
	silence to add at the end (BreakCommand after the last text)."""

	def __init__(self, generation, settings):
		self.generation = generation
		self.settings = settings
		self.text = b""
		self.marks = []      # NVDA index for bookmark MARK_BASE + i
		self.leading = []    # indexes before any text
		self.trailing = []   # indexes after the last text
		self.endBreak = 0    # ms of silence after the text


class SynthDriver(BaseSynthDriver):
	name = "cybertalk"
	# Translators: name of the synthesizer in the synthesizer selection dialog
	description = _("CyberTalk")

	supportedSettings = (
		BaseSynthDriver.VoiceSetting(),
		BaseSynthDriver.RateSetting(),
		BaseSynthDriver.PitchSetting(),
		BaseSynthDriver.VolumeSetting(),
		# Translators: slider in the voice settings panel (engine brightness 0-15)
		NumericDriverSetting("brightness", _("&Brightness"), availableInSettingsRing=True, defaultVal=53),
		# Translators: checkbox in the voice settings panel
		BooleanDriverSetting(
			"recordedNumbers", _("Use &recorded number voice"), availableInSettingsRing=True, defaultVal=False),
		# Translators: checkbox in the voice settings panel
		BooleanDriverSetting("embeddedTags", _("Allow embedded SAPI &tags"), availableInSettingsRing=False, defaultVal=False),
		# Translators: checkbox in the voice settings panel
		BooleanDriverSetting("trimSilence", _("&Trim silence"), availableInSettingsRing=False, defaultVal=True),
	)
	supportedCommands = {
		IndexCommand,
		CharacterModeCommand,
		BreakCommand,
		PitchCommand,
		RateCommand,
		VolumeCommand,
	}
	supportedNotifications = {synthIndexReached, synthDoneSpeaking}

	@classmethod
	def check(cls):
		try:
			_loadDll()
			return True
		except Exception:
			log.debugWarning("CyberTalk engine DLL could not be loaded", exc_info=True)
			return False

	def __init__(self):
		super(SynthDriver, self).__init__()
		self._dll = _loadDll()
		self._handle = self._dll.cyd_open()
		if not self._handle:
			raise RuntimeError("cyd_open failed")
		# settings as NVDA sees them; the worker applies them to the engine
		self._voice = "male"
		self._rate = 50
		self._pitch = 50
		self._volume = 100
		self._brightness = 53
		self._numbers = False
		self._tags = False
		self._trim = True
		self._generation = 0                    # incremented by cancel()
		self._speaking = False                  # worker is inside cyd_speak
		self._speakLock = threading.Lock()
		self._job = None
		self._pending = None                    # last audio block not yet fed
		self._marksDone = 0
		self._player = nvwave.WavePlayer(
			channels=1,
			samplesPerSec=SAMPLE_RATE,
			bitsPerSample=16,
			outputDevice=_outputDevice(),
		)
		self._queue = queue.Queue()
		self._callback = AUDIO_CALLBACK(self._onAudio)   # keep a reference
		self._thread = threading.Thread(target=self._worker, name="CyberTalk speech")
		self._thread.daemon = True
		self._thread.start()

	def terminate(self):
		self.cancel()
		self._queue.put(None)
		self._thread.join(5)
		self._player.close()
		if not self._thread.is_alive() and self._handle:
			self._dll.cyd_close(self._handle)
			self._handle = None
		super(SynthDriver, self).terminate()

	# ------------------------------------------------------------------
	# speech

	def _settings(self, voiceId=None):
		v = 1 if (voiceId or self._voice) == "female" else 0
		return _Settings(
			v, _speedFromRate(self._rate), _pitchFromPercent(v, self._pitch), _volumeFromPercent(self._volume),
			_brightnessFromPercent(self._brightness), 1 if self._numbers else 0)

	def speak(self, speechSequence):
		st = self._settings()
		job = _Job(self._generation, st)
		pitch, speed, volume = st.pitch, st.speed, st.volume
		charMode = False
		parts = []           # pieces of the engine text
		hasText = False
		pendingIdx = []      # indexes waiting for the next text
		pendingTags = []     # prosody tags waiting for the next text
		breakMs = 0          # break waiting for the next text

		for item in speechSequence:
			if isinstance(item, str):
				data = _encodeText(item, self._tags)
				if charMode:
					data = _spell(data)
				if not data.strip():
					continue
				if hasText:
					parts.append(b" ")
				if breakMs and hasText:
					parts.append(b"\\Pau=%d\\ " % breakMs)
				breakMs = 0
				parts.extend(pendingTags)
				pendingTags = []
				for idx in pendingIdx:
					if hasText:
						parts.append(b"\\Mrk=%d\\" % (MARK_BASE + len(job.marks)))
						job.marks.append(idx)
					else:
						job.leading.append(idx)
				pendingIdx = []
				parts.append(data)
				hasText = True
			elif isinstance(item, IndexCommand):
				pendingIdx.append(item.index)
			elif isinstance(item, CharacterModeCommand):
				charMode = item.state
			elif isinstance(item, BreakCommand):
				breakMs += max(int(item.time), 0)
			elif isinstance(item, PitchCommand):
				pitch = _pitchFromPercent(st.voice, item.newValue)
				pendingTags.append(b"\\Pit=%d\\" % pitch)
			elif isinstance(item, RateCommand):
				speed = _speedFromRate(item.newValue)
				pendingTags.append(b"\\Spd=%d\\" % speed)
			elif isinstance(item, VolumeCommand):
				volume = _volumeFromPercent(item.newValue)
				pendingTags.append(b"\\Vol=%d\\" % (volume * 256))
		job.text = b"".join(parts)
		job.trailing = pendingIdx
		job.endBreak = breakMs if hasText else 0
		if not hasText:
			job.leading = job.leading + pendingIdx
			job.trailing = []
		self._queue.put(job)

	def cancel(self):
		self._generation += 1
		# drop jobs that have not started
		try:
			while True:
				job = self._queue.get_nowait()
				if job is None:
					self._queue.put(None)
					break
		except queue.Empty:
			pass
		with self._speakLock:
			if self._speaking:
				self._dll.cyd_abort(self._handle)
		self._player.stop()

	def pause(self, switch):
		self._player.pause(switch)

	# ------------------------------------------------------------------
	# worker thread

	def _cancelled(self, job):
		return job.generation != self._generation

	def _notifyIndex(self, index):
		synthIndexReached.notify(synth=self, index=index)

	def _feedPending(self, onDone=None):
		data = self._pending
		self._pending = None
		if data is None:
			if onDone is None:
				return
			data = b"\0\0\0\0"            # two silent samples to carry the callback
		self._player.feed(data, onDone=onDone)

	def _feedIndex(self, index):
		self._feedPending(onDone=lambda index=index: self._notifyIndex(index))

	def _onAudio(self, user, samples, count, mark):
		job = self._job
		if self._cancelled(job):
			return 1
		if count > 0:
			data = ctypes.string_at(samples, count * 2)
			# keep one block back, so an index can be attached to its end
			self._feedPending()
			self._pending = data
		else:
			i = mark - MARK_BASE
			if 0 <= i < len(job.marks) and i >= self._marksDone:
				# bookmarks arrive in order; report any the engine skipped first
				for index in job.marks[self._marksDone:i + 1]:
					self._feedIndex(index)
				self._marksDone = i + 1
		return 1 if self._cancelled(job) else 0

	def _apply(self, st):
		"""Put every setting into the engine before each request.  Tags in an
		earlier request (prosody commands) change engine settings; setting all
		of them again makes each request independent of the ones before."""
		d, h = self._dll, self._handle
		d.cyd_set_param(h, P_VOICE, st.voice)
		d.cyd_set_param(h, P_SPEED, st.speed)
		d.cyd_set_param(h, P_PITCH, st.pitch)
		d.cyd_set_param(h, P_VOLUME, st.volume)
		d.cyd_set_param(h, P_BRIGHTNESS, st.brightness)
		d.cyd_set_param(h, P_NUMBERS, st.numbers)

	def _speakJob(self, job):
		for index in job.leading:
			self._feedIndex(index)
		if job.text:
			self._apply(job.settings)
			self._marksDone = 0
			with self._speakLock:
				if self._cancelled(job):
					return
				self._speaking = True
			try:
				rc = self._dll.cyd_speak(
					self._handle, job.text, CYD_TRIM if self._trim else 0, self._callback, None)
			finally:
				with self._speakLock:
					self._speaking = False
			if self._cancelled(job):
				return
			if rc < 0:
				log.debugWarning("CyberTalk: the engine could not speak this text (error %d)" % rc)
			# indexes the engine never reached must still be reported, or say all stops
			for index in job.marks[self._marksDone:]:
				self._feedIndex(index)
			self._marksDone = len(job.marks)
		if job.endBreak:
			self._feedPending()
			self._pending = b"\0\0" * int(SAMPLE_RATE * job.endBreak / 1000)
		for index in job.trailing:
			self._feedIndex(index)

	def _worker(self):
		while True:
			job = self._queue.get()
			if job is None:
				break
			self._job = job
			self._pending = None
			try:
				if not self._cancelled(job):
					self._speakJob(job)
				if not self._cancelled(job):
					self._feedPending()
					self._player.idle()
				self._pending = None
				if not self._cancelled(job):
					synthDoneSpeaking.notify(synth=self)
			except Exception:
				log.error("CyberTalk speech thread", exc_info=True)

	# ------------------------------------------------------------------
	# settings

	def _getAvailableVoices(self):
		return OrderedDict((
			# Translators: a voice of the CyberTalk synthesizer
			("male", VoiceInfo("male", _("Male"), "en_US")),
			# Translators: a voice of the CyberTalk synthesizer
			("female", VoiceInfo("female", _("Female"), "en_US")),
		))

	def _get_voice(self):
		return self._voice

	def _set_voice(self, value):
		self._voice = "female" if value == "female" else "male"

	def _get_rate(self):
		return self._rate

	def _set_rate(self, value):
		self._rate = _clamp(int(value), 0, 100)

	def _get_pitch(self):
		return self._pitch

	def _set_pitch(self, value):
		self._pitch = _clamp(int(value), 0, 100)

	def _get_volume(self):
		return self._volume

	def _set_volume(self, value):
		self._volume = _clamp(int(value), 0, 100)

	def _get_brightness(self):
		return self._brightness

	def _set_brightness(self, value):
		self._brightness = _clamp(int(value), 0, 100)

	def _get_recordedNumbers(self):
		return self._numbers

	def _set_recordedNumbers(self, value):
		self._numbers = bool(value)

	def _get_embeddedTags(self):
		return self._tags

	def _set_embeddedTags(self, value):
		self._tags = bool(value)

	def _get_trimSilence(self):
		return self._trim

	def _set_trimSilence(self, value):
		self._trim = bool(value)
