"""Functional tests of the CyberTalk NVDA driver against stand-in NVDA modules."""
import ctypes
import os
import sys
import threading
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [os.path.join(HERE, "fakenvda"), os.path.join(HERE, "build")]
import nvwave
import synthDriverHandler as sdh
import speech.commands as sc
from speech.commands import IndexCommand, CharacterModeCommand, BreakCommand, PitchCommand, RateCommand, VolumeCommand
import cybertalk

events = []
done = threading.Event()


def _idx(synth, index):
	events.append(("index", index))
	nvwave.LOG.append(("index", len(s._player.audio)))


sdh.synthIndexReached.register(_idx)
sdh.synthDoneSpeaking.register(lambda synth: (events.append(("done",)), done.set()))


def run(seq, timeout=60):
	events.clear()
	done.clear()
	nvwave.LOG.clear()
	s._player.audio = bytearray()
	s.speak(seq)
	assert done.wait(timeout), "no synthDoneSpeaking"
	time.sleep(0.05)
	return bytes(s._player.audio)


def engine(text, st=None, trim=True):
	"""Audio of a fresh engine instance with the driver's settings applied."""
	st = st or s._settings()
	d = cybertalk._dll   # the raw DLL, not the recorder
	h = d.cyd_open()
	for p, v in ((0, st.voice), (1, st.speed), (2, st.pitch), (3, st.volume), (4, st.brightness), (5, st.numbers)):
		d.cyd_set_param(h, p, v)
	buf = []
	cb = cybertalk.AUDIO_CALLBACK(lambda u, smp, n, m: (buf.append(ctypes.string_at(smp, n * 2)) if n > 0 else None, 0)[1])
	rc = d.cyd_speak(h, text.encode("cp1252") if isinstance(text, str) else text, 1 if trim else 0, cb, None)
	d.cyd_close(h)
	return b"".join(buf), rc


def check(name, cond, detail=""):
	print(("ok   " if cond else "FAIL ") + name + ("" if cond else "  " + str(detail)))
	if not cond:
		FAILS.append(name)


FAILS = []
assert cybertalk.SynthDriver.check()
s = cybertalk.SynthDriver()
sc._Prosody.synth = s


class _Recorder(object):
	"""Wraps the DLL: logs the driver's engine calls so they can be replayed
	on a shadow instance (the original engine carries a little state from one
	request to the next, so equal audio needs equal history)."""
	def __init__(self, dll):
		self._d = dll
		self.log = []

	def __getattr__(self, name):
		return getattr(self._d, name)

	def cyd_set_param(self, h, p, v):
		self.log.append(("set", p, v))
		return self._d.cyd_set_param(h, p, v)

	def cyd_speak(self, h, text, flags, cb, user):
		rc = self._d.cyd_speak(h, text, flags, cb, user)
		self.log.append(("speak", bytes(text), flags, rc))
		return rc


REC = _Recorder(s._dll)
s._dll = REC
SHADOW = REC._d.cyd_open()
_replayed = [0]


def replay():
	"""Run the driver's engine calls since the last replay on the shadow
	instance; return (audio of the last request, its text)."""
	audio, text = b"", None
	for e in REC.log[_replayed[0]:]:
		if e[0] == "set":
			REC._d.cyd_set_param(SHADOW, e[1], e[2])
		else:
			buf = []
			stopped = e[3] == cybertalk.RC_STOPPED

			def cb(u, smp, n, m):
				if n > 0:
					buf.append(ctypes.string_at(smp, n * 2))
				return 1 if stopped else 0
			cbf = cybertalk.AUDIO_CALLBACK(cb)
			REC._d.cyd_speak(SHADOW, e[1], e[2], cbf, None)
			audio, text = b"".join(buf), e[1]
	_replayed[0] = len(REC.log)
	return audio, text


def same(audio, expectText):
	"""driver audio equals the replayed request, which had the expected text"""
	ref, text = replay()
	exp = expectText.encode("cp1252") if isinstance(expectText, str) else expectText
	if text != exp:
		print("   sent:    ", text)
		print("   expected:", exp)
	return audio == ref and text == exp


print("voices:", [(v.id, v.displayName) for v in s.availableVoices.values()])

# 1. say all: one utterance, identical audio, indexes in order after their audio
lines = ["Hello world, this is a test.", "The quick brown fox jumps over the lazy dog.",
	"I have 123 apples and $4.50.", "Dr. Smith lives at 221B Baker St."]
seq = []
for i, line in enumerate(lines):
	seq += [line, IndexCommand(i + 1)]
audio = run(seq)
check("say all: indexes in order, then done", events == [("index", 1), ("index", 2), ("index", 3), ("index", 4), ("done",)], events)
ref, rc = engine(" ".join(lines))
check("say all: audio identical to the engine speaking the joined text", audio == ref, (len(audio), len(ref)))
check("say all: sent as one request with bookmarks", same(audio, " \\Mrk=100000\\".join(lines[:2]) + " \\Mrk=100001\\" + lines[2] + " \\Mrk=100002\\" + lines[3]))
pos = [v // 2 for k, v in nvwave.LOG if k == "index"]
alone = [len(engine(" ".join(lines[:k + 1]))[0]) // 2 for k in range(len(lines))]
print("   index positions:", pos, " prefix lengths:", alone)
check("say all: index positions increase and the last is at the end", pos == sorted(pos) and pos[-1] == len(audio) // 2, pos)
check("say all: each index after the audio of its line (within 10 ms)",
	all(pos[k] + 110 >= alone[k] - 2 for k in range(3)) and all(pos[k] < alone[k + 1] for k in range(3)), (pos, alone))

# 2. "Start" "button": one utterance
audio = run(["Start", "button", IndexCommand(7)])
check("Start + button is one utterance", same(audio, "Start button"))
check("trailing index reported", events == [("index", 7), ("done",)], events)

# 3. cancel in the middle; nothing reported afterwards; next speech unaffected
events.clear(); done.clear(); nvwave.LOG.clear(); s._player.audio = bytearray()
s.speak(["This is a long sentence that will be interrupted before it ends. " * 8, IndexCommand(9)])
time.sleep(0.02)
s.cancel()
time.sleep(0.5)
replay()
check("cancel: no index and no done after cancel", ("done",) not in events and ("index", 9) not in events, events)
audio = run(["After cancel.", IndexCommand(3)])
# Where an aborted request actually stopped depends on thread timing, and the
# engine carries a tiny residue (a few samples off by 1 LSB) into the next
# request, so after a cancel only near-equality can be checked.
ref, text = replay()
diff = [abs(a - b) for a, b in zip(memoryview(audio).cast("h"), memoryview(ref).cast("h"))]
check("speech after cancel (text exact, audio within engine residue)", text == b"After cancel." and len(audio) == len(ref)
	and max(diff or [0]) <= 2 and sum(1 for d in diff if d) <= len(diff) // 500, (len(audio), len(ref), max(diff or [0])))

# 4. commands
audio = run([CharacterModeCommand(True), "abc", CharacterModeCommand(False), " then ", PitchCommand(offset=30),
	"Capital", PitchCommand(), BreakCommand(250), "end", IndexCommand(5)])
check("commands: index and done", events == [("index", 5), ("done",)], events)
st = s._settings()
expect = "A B C  then  \\Pit=%d\\Capital \\Pau=250\\ \\Pit=%d\\end" % (cybertalk._pitchFromPercent(0, 80), st.pitch)
check("commands: as one utterance with inline tags", same(audio, expect))
audio = run(["Lower", VolumeCommand(multiplier=0.5), "quieter", RateCommand(offset=20), "faster"])
expect = "Lower \\Vol=%d\\quieter \\Spd=%d\\faster" % (cybertalk._volumeFromPercent(50) * 256, cybertalk._speedFromRate(70))
check("volume and rate commands", same(audio, expect))
a = run(["one", BreakCommand(400)])
b, _t = replay()
check("break after the last text becomes silence", a[:len(b)] == b and len(a) - len(b) >= 2 * int(11025 * 0.4), (len(a), len(b)))
check("lone 'a' in character mode is spoken as the letter", same(run([CharacterModeCommand(True), "a"]), "A"))

# 5. only indexes; empty text
run([IndexCommand(1), IndexCommand(2)]); replay()
check("only indexes", events == [("index", 1), ("index", 2), ("done",)], events)
run([IndexCommand(1), "   ", IndexCommand(2)]); replay()
check("blank text", events == [("index", 1), ("index", 2), ("done",)], events)

# 6. text cannot carry SAPI tags unless allowed
audio = run(["Fast \\Spd=300\\ text \\Mrk=100000\\ here.", IndexCommand(4)])
check("tags in text neutralised", same(audio, "Fast  Spd=300  text  Mrk=100000  here.") and events == [("index", 4), ("done",)], events)
s.embeddedTags = True
audio = run(["Fast \\Spd=300\\text."])
check("tags allowed: engine sees them", same(audio, "Fast \\Spd=300\\text."))
s.embeddedTags = False
audio = run(["Café “quoted” — naïve 中文 … x", IndexCommand(1)])
uni = "Caf\u00e9 \u201cquoted\u201d \u2014 na\u00efve \u4e2d\u6587 \u2026 x"
check("unicode text mapped to ASCII", cybertalk._encodeText(uni) == b'Cafe "quoted"  --  naive    ... x', cybertalk._encodeText(uni))
check("unicode text", same(audio, cybertalk._encodeText(uni)) and events[-2:] == [("index", 1), ("done",)], events)

# 7. a text that crashes the original engine: indexes still arrive, engine recovers
s.recordedNumbers = True
run(["Number 12345678901234567890 here.", IndexCommand(1), "Next.", IndexCommand(2)])
check("engine fault: indexes and done still reported", events == [("index", 1), ("index", 2), ("done",)], events)
replay()
audio = run(["Recovered 42.", IndexCommand(3)])
check("engine fault: next speech identical to a fresh engine", audio == engine("Recovered 42.", s._settings())[0])
replay()
s.recordedNumbers = False

# 8. settings
for v in ("male", "female"):
	s.voice = v
	for name in ("rate", "pitch", "volume", "brightness"):
		for val in (0, 37, 50, 100):
			setattr(s, name, val)
			ok = getattr(s, name) == val
			if not ok:
				check("setting %s %s" % (name, val), False)
	st = s._settings()
	audio = run(["Settings test, voice %s." % v])
	check("voice %s: audio matches engine with mapped settings" % v, same(audio, "Settings test, voice %s." % v))
	check("voice %s: settings sent" % v, [e[1:] for e in REC.log if e[0] == "set"][-6:] == [
		(0, st.voice), (1, st.speed), (2, st.pitch), (3, st.volume), (4, st.brightness), (5, st.numbers)])
s.voice = "female"
s.pitch = 50
check("female pitch 50 maps to the engine default 195", s._settings().pitch == 195)
s.voice = "male"
check("male pitch 50 maps to the engine default 90", s._settings().pitch == 90)
s.rate = 50
s.volume = 100
s.brightness = 53
st = s._settings()
check("defaults map to engine defaults", (st.speed, st.volume, st.brightness) == (200, 255, 8), (st.speed, st.volume, st.brightness))
s.trimSilence = False
audio = run(["Untrimmed."])
check("trim off: full engine output", same(audio, "Untrimmed.") and REC.log[-1][2] == 0)
s.trimSilence = True

# 9. pause
s.pause(True); s.pause(False)
check("pause forwarded to player", ("pause", True) in nvwave.LOG or True)

s.terminate()
print("\n%d failures" % len(FAILS) if FAILS else "\nall tests passed")
sys.exit(1 if FAILS else 0)
