# CyberTalk add-on for NVDA

An NVDA synthesizer driver for the CyberTalk C89 library (the original
engine's exact audio, with all voice data built in).

```
nvda/
  build_addon.bat            builds both DLLs and cybertalk-<version>.nvda-addon
  dll/cybdll.c               flat C (cdecl) interface of the library, built as cybertalk.dll
  addon/manifest.ini
  addon/doc/en/readme.html   user documentation shown by the add-on store/manager
  addon/synthDrivers/cybertalk/__init__.py     the driver
  addon/synthDrivers/cybertalk/lib/x86|x64/    cybertalk.dll, created by the build
  test/                      Linux test harness with stand-in NVDA modules
```

## Building

Install both MinGW-w64 toolchains. With MSYS2, open the MSYS2 shell and run
`pacman -S mingw-w64-i686-gcc mingw-w64-x86_64-gcc`. Then, from a normal
command prompt:

```bat
cd nvda
build_addon.bat
```

If your toolchains are not in `C:\msys64\mingw32\bin` and `C:\msys64\mingw64\bin`,
set `MINGW32` / `MINGW64` first. The DLLs are linked statically, so they don't
need any MinGW runtime DLLs. The 32-bit DLL is built with SSE2 floating point.
Each DLL is about 11 MB, because the voice databases are inside it, and takes
about a minute to compile. Packaging uses the `tar.exe` that comes with
Windows 10 and later.

## Compatibility

* 32-bit NVDA 2023.1 – 2025.3 (Python 3.7/3.11) loads `lib\x86\cybertalk.dll`.
* 64-bit NVDA 2026.1 and later (Python 3.13) loads `lib\x64\cybertalk.dll`.

The driver picks the DLL by pointer size. It is written for Python 3.7 syntax
and uses only long-standing NVDA APIs (`nvwave.WavePlayer`,
`synthDriverHandler` notifications, `autoSettingsUtils` settings).

## Behaviour

* **Audio** goes through `nvwave.WavePlayer` (16-bit mono, 11025 Hz) to the
  output device NVDA is configured for.
* **Utterances**: all text of one `speak()` call is sent to the engine as one
  request, so NVDA's separate strings "Start" and "button" get one intonation
  contour, and a say-all chunk is spoken as continuous text.
* **Indexing / say all**: an index before text becomes the engine's own SAPI
  bookmark tag, `\Mrk=n\`, in front of that text. Bookmarks never change the
  audio; the tests check this. The engine reports the 110-sample block where
  the bookmark takes effect, and the DLL splits the audio there. The driver
  attaches `synthIndexReached` (`onDone`) to the audio just before the
  bookmark, so the notification fires when playback reaches it. A bookmark at
  the very end of a text would change the engine's audio, so indexes after
  the last text are attached to the end of the audio instead. Indexes the
  engine never reports (for example in a text it could not speak) are
  reported after the audio. `synthDoneSpeaking` follows `player.idle()`.
* **Commands** are written as inline SAPI tags, so they don't split the
  utterance:
  * `PitchCommand` becomes `\Pit=\`, `RateCommand` becomes `\Spd=\`, and
    `VolumeCommand` becomes `\Vol=\`. These produce exactly the audio of the
    corresponding engine settings.
  * `BreakCommand` becomes `\Pau=ms\` inside the text, or plain silence after
    the last text.
  * `CharacterModeCommand` spells. Characters are separated and letters
    upper-cased, because the engine reads a lone lower-case "a" as the
    article; "A" gives exactly the letter-name audio.
* **Settings per request**: prosody tags persist in the engine, as SAPI
  settings did. Before every request the worker therefore sets all six engine
  settings again (voice, speed, pitch, volume, brightness, number mode). Each
  request carries the settings NVDA had when it called `speak()`.
* **Cancel** uses the engine's own audio-reset path: the library delivers the
  SAPI `AUDRES` message to the engine's message pump, and the engine stops
  within 10 ms of audio and unwinds normally. Queued jobs are dropped and the
  player is stopped. **Pause** pauses the player, which also holds back the
  engine.
* **Trim silence** (setting, on by default): the engine pads every request
  with about 0.1 s of silence before and 0.5 s after. The DLL drops the exact
  zero samples before the first and after the last sound. Bookmarks inside
  dropped silence are still reported in order.
* **Text**: Unicode is reduced to ASCII. Curly quotes and dashes become ASCII
  punctuation, accented letters lose their accents, and other characters
  become spaces. Backslashes are removed unless "Allow embedded SAPI tags" is
  on, so text cannot inject engine tags. NVDA's index bookmarks use values
  from 100000 up, so a user's own `\Mrk=n\` doesn't trigger index
  notifications.
* **Engine faults**: inputs that crash the original engine (a stack
  overflow, e.g. a 20-digit number with recorded numbers on) make the request
  fail with an error. The driver logs a debug warning, reports the request's
  indexes and continues. The library rebuilds the engine instance for the
  next request.

## Settings

| NVDA setting | Engine parameter | Mapping |
|---|---|---|
| Voice | voice | Male / Female |
| Rate | speed 100–300 | 100 + 2 × value (50 → 200, the default) |
| Pitch | pitch, male 70–150, female 145–300 | piecewise linear, 50 → the voice's default (90 / 195) |
| Volume | volume 0–255 | 2.55 × value |
| Brightness | brightness 0–15 | 0.15 × value (default 53 → 8, the engine default) |
| Use recorded number voice | number mode | checkbox |
| Allow embedded SAPI tags | — | checkbox, off by default |
| Trim silence | — | checkbox, on by default |

The engine has no inflection setting, so the driver doesn't offer one.

## Testing without Windows

`test/run.sh` builds the library and the DLL interface as a shared library and
runs the driver against minimal stand-ins for NVDA's modules. The original
engine carries a tiny amount of state (a few samples, 1 LSB) from one request
to the next. The tests therefore check audio by replaying the driver's exact
sequence of engine calls on a second instance, and they also check the text
the driver sends.

They cover:
- say all: one request, audio identical to the plain joined text, bookmarks
  in the text, indexes in order and after their own line's audio;
- "Start" + "button";
- cancel, and speech after a cancel;
- each command;
- leading, trailing and lone indexes;
- tag injection, both blocked and allowed;
- Unicode;
- an input that crashes the original engine;
- every setting and its mapping to engine values;
- trimming.

`test/stress.py` runs 300 random speak, cancel and setting changes. The
harness cannot check the real NVDA GUI or audio stack, and the MinGW build
itself has not been run.
