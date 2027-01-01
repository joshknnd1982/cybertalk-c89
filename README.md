# CyberTalk TTS as a portable C89 library

This is the Panasonic **CyberTalk** text-to-speech engine (`STLTTS.EXE`, July 1997)
rebuilt as a self-contained ISO C89 library. Its audio output is **byte-for-byte
identical** to the original engine's: 16-bit signed little-endian mono PCM at 11025 Hz.

All voice data is compiled in: the male voice, the female voice and the recorded
number database. These were `MSAMPLES.DLL`, `FSAMPLES.DLL` and `NSAMPLES.DLL`. The
library needs no files at run time and no Windows.

```c
#include "cybertalk.h"

cybertalk *tts = cybertalk_create();
cybertalk_set_voice(tts, CYBERTALK_FEMALE);
cybertalk_speak(tts, "Hello from 1997.", my_callback, my_data);  /* PCM arrives in my_callback */
cybertalk_destroy(tts);
```

## Building

```sh
make            # libcybertalk.a, ./cybsay, examples/hello
make check      # self-test against checksums of the original engine's output
```

The build uses any C89 compiler; no configuration is needed. Without make,
compile every file in `src/` with `-Iinclude -Isrc` and link with `-lm`.

With Visual C++ (version 6 or later), run `build_msvc.bat` from a Visual C++
command prompt. It builds `cybertalk.lib`, `cybsay.exe` and `examples\hello.exe`.

The generated sources are split so that old compilers can handle them:
- **Code.** The translated engine is in `src/cyb_code_01.c` to `cyb_code_10.c`,
  about 107,000 lines in all. No file is over 12,000 lines; MSVC 6 stops
  numbering lines after 65,535.
- **Data.** The engine data and voice databases are in `src/cyb_data_01.c` to
  `cyb_data_32.c`, about 6 MB as 32-bit words. No file has more than 32,768
  initializer elements; MSVC 6 ran out of internal heap near 330,000.

The translated engine takes about a minute to compile at `-O2`.

Command-line tool:

```sh
./cybsay -wav text.txt out.wav g=1 s=150 p=200 v=255 b=8 n=0
#        g voice (0 male, 1 female)   s speed 100-300   p pitch (male 70-150, female 145-300)
#        v volume 0-255   b brightness 0-15   n recorded number reading 0/1
```

## API

See `include/cybertalk.h`. In brief:

| function | meaning |
|---|---|
| `cybertalk_create()` / `cybertalk_destroy()` | one independent engine instance |
| `cybertalk_speak(tts, text, fn, user)` | synthesize a NUL-terminated Windows-1252 string; audio is delivered to `fn` before the call returns |
| `cybertalk_speak_to_buffer(tts, text, &buf, &n)` | same, into a `malloc`ed buffer |
| `cybertalk_speak_ex(tts, text, fn, mark_fn, user)` | same, also reporting bookmarks (`\Mrk=n\` tags in the text) and word positions, each with the exact sample offset of the 10 ms block where it takes effect |
| `cybertalk_abort(tts)` | stop the request in progress (from a callback or another thread), using the engine's own SAPI audio-reset path |
| `cybertalk_set_/get_voice, speed, pitch, volume, brightness, number_mode` | the engine's own settings, with its own ranges and defaults |
| `cybertalk_wav_header(hdr, nbytes)` | 44-byte WAV header for the output format |

- **SAPI tags.** The engine itself understands SAPI 4 tags in the text, such as
  `\Mrk=n\` (bookmark), `\Pau=ms\`, `\Pit=n\`, `\Spd=n\` and `\Vol=n\`.
  `\Pit=n\` and `\Spd=n\` take the same units as the pitch and speed settings,
  and `\Vol=n\` equals volume `n / 256`. Tags persist into later requests, as
  they did under SAPI.
- **Threads.** An instance must not be used from two threads at once. The one
  exception is `cybertalk_abort`, which may be called from any thread. Separate
  instances are independent.
- **Memory.** Each instance reserves about 15 MB of emulated address space. About
  8 MB of it is resident in practice, mostly the voice databases.
- **Speed.** Synthesis runs at about 100× real time on a current x86-64 core.

## How it was made, and why the output is identical

Writing the engine again by hand from scratch could not be shown to match the
original byte for byte. So the engine's own machine code was **translated
statically into C**:

1. `generator/reach.py` follows control flow from the entry points the library
   needs: C-runtime start-up, engine initialisation, the request handler and the
   parameter setters. It finds 601 functions, including jump tables and
   function-pointer tables.
2. `generator/lift.py` turns each x86 function into one C89 function
   (`static void f_42c0c0(ctx *C)` and so on). The C code works on an explicit
   CPU state: registers, a lazily evaluated flags word and the x87 register stack.
   It also works on a little-endian byte array that holds the engine's original
   address space, so every data structure and table stays at its original
   address.
3. `generator/gen_all.py` extracts the engine's data sections and the three voice
   databases as arrays of 32-bit words (`src/cyb_data_*.c`, with the table in
   `src/cyb_data.c`).
4. Hand-written code (`src/cyb_rt.c`, `src/cybertalk.c`) supplies what Windows and
   the SAPI front end (`TTSAPI.DLL`) used to supply:
   - heap services and loading of the voice DLLs;
   - a SAPI `IAudio`/`IAudioDest` object whose `DataSet` method delivers the audio
     to your callback;
   - the C-runtime routines `_ftol` and `pow`.
5. Two **observation hooks** (`HOOKS` in `generator/lift.py`) read the
   registers where the engine's output routine records a bookmark or a word
   start, for `cybertalk_speak_ex`. They never change the engine's state.

The design keeps everything portable:
- Memory accesses are explicit byte operations, so the host's byte order does
  not matter.
- Signed arithmetic, sign extension, 64-bit multiply and divide and arithmetic
  shifts are all written without implementation-defined or undefined behaviour.
  C89 has no `long long`.
- All engine memory accesses are **bounds-checked**. Define `CYB_UNCHECKED` to
  remove the checks for about 15% more speed.

`generator/regenerate.sh <dir with the original files> src` re-creates the
generated files from the original binaries. It reproduces the shipped files
exactly.

## Verification

`verify/oracle.c` is a small freestanding PE loader that runs the **original**
`STLTTS.EXE` natively on Linux/x86. It supplies the same stand-ins for Windows,
captures every buffer passed to `IAudioDest::DataSet` and lays out memory exactly
as the library does. `verify/difftest.py` compares the two byte for byte.

Results for version 1.0, with no mismatches in any run:

| suite | cases | audio compared |
|---|---|---|
| fixed corpus: 90 texts × 16 setting combinations | 1,440 | 2.4 h |
| random texts with random settings, 2 seeds | 8,000 | 22.6 h |
| scripts: several utterances per instance, settings changed between them | 300 (1,528 utterances) | 3.3 h |

Version 1.2 only splits the generated sources into smaller files for old
compilers. Its output was compared with 1.1 byte for byte, with no differences:
1,440 fixed cases, 3,000 random cases and 200 scripts (980 utterances). It
was also compared with the original engine again: 1,440 fixed and 1,500
random cases, all identical.

Version 1.1 added bookmarks, word marks and abort. It was re-verified with the
fixed corpus (1,440 cases), 2,500 new random cases (7 h of audio) and 150
scripts (733 utterances), all identical.

During development, about another 11,000 random cases and 650 scripts were run
on earlier builds, also with no mismatches.

The fixed corpus covers:
- numbers, decimals, ordinals, fractions, percentages, money, phone numbers,
  times, dates and years;
- abbreviations, acronyms, contractions and hyphenation;
- all punctuation, control characters and every byte from 128 to 255;
- empty and whitespace-only input, very long words and a 3 KB paragraph.

Across these runs, both voices and the full ranges of speed, pitch, volume,
brightness and number mode are exercised.

The library was built and checked in several ways:
- with GCC and with Clang, using SSE2 and also x87 floating point (`-mfpmath=387`);
- clean under AddressSanitizer and UndefinedBehaviorSanitizer;
- with no warnings under `clang -std=c89 -pedantic -Wall -Wextra`.

Two more properties were checked:
- The original's audio does not depend on the system clock. Its `timeGetTime`
  calls only drive playback-position bookkeeping.
- Its audio does not depend on where memory is mapped.

## Behaviour that differs from the original

- **Inputs that crash the original.** Some inputs make the original engine
  overflow a stack buffer. One example is a 20-digit number spoken in number
  mode. The original then jumps into the middle of an instruction and dies. The
  library detects this, along with any access outside the engine's address space,
  and `cybertalk_speak` returns `CYBERTALK_ERR_ENGINE`. Audio already delivered
  for that request stays delivered. The instance then rebuilds itself and
  re-applies your settings. The next request was checked to produce exactly what
  a freshly started original engine produces.
- **Only the engine is reimplemented.** The SAPI 4 front end (`TTSAPI.DLL`) is not
  part of this library. That front end converted the text an application passed
  to SAPI, which could be Unicode, into an ANSI (Windows-1252) string before
  handing it to the engine. The library takes that ANSI string directly. Any other
  handling the front end did was not analysed. Word-position, phoneme and
  bookmark notifications are not exposed.

## Requirements and portability notes

- **Integer type.** A 32-bit `unsigned int` or `unsigned long` is required, and
  `cyb_types.h` checks for it.
- **Floating point.** IEEE-754 `float` and `double` are required. The engine runs
  at the Win32 default x87 setting (53-bit precision), which plain IEEE `double`
  arithmetic matches. Builds that keep extra precision, such as x87 code
  generation, also matched on every test. Strict `double` evaluation (SSE2, ARM,
  and so on) is still the configuration to prefer.
- **Big-endian hosts.** These are supported by design: no part of the code depends
  on host byte order. They have not been tested on hardware.

## Layout

```
include/cybertalk.h      public API
src/cybertalk.c          API, engine start-up, fault recovery
src/cyb_rt.c             Windows/SAPI stand-ins, voice DLL entry points, _ftol, pow, x87 helpers
src/cyb_types.h, cyb_mem.h, cyb_ops.h, cyb_internal.h
src/cyb_code_NN.c        translated engine, 10 files (generated)
src/cyb_code_dispatch.c  indirect-call dispatcher (generated)
src/cyb_code.h           prototypes of the translated functions (generated)
src/cyb_data_NN.c        engine data and the male, female and number voice databases, 32 files (generated)
src/cyb_data.c           table of the data pieces and their addresses (generated)
src/cyb_imports.h        import slot addresses (generated)
build_msvc.bat           build with Visual C++
tools/cybsay.c           command-line tool (also a script mode used by the tests)
tools/trace_hook.c       debugging aid: -DCYB_TRACE, memory snapshots at function entry
examples/hello.c         minimal streaming example
generator/               the translator; regenerate.sh rebuilds the generated files
verify/                  oracle (original engine runner), difftest.py, selftest.sh
nvda/                    NVDA synthesizer add-on (see nvda/README.md)
```

The engine, its algorithms and its voice data are Panasonic's work from 1997.
This package contains them in translated form, so use it only in ways your rights
to the original software allow.

## Sona Linux and NixOS

CyberTalk speaks on [Sona Linux](https://www.sonalinux.com) and NixOS (64-bit PCs) through Speech Dispatcher, so Linda, Orca and Fenrir can use it.

1. From the release named "Sona Linux and NixOS" on the [releases page](https://github.com/joshknnd1982/cybertalk-c89/releases), download `cybertalk-speechd-1.0.1-x86_64-linux.nix-closure.xz` and `cybertalk-speechd-1.0.1-x86_64-linux.store-path.txt`.
2. In a terminal, in the folder with both files:

   ```sh
   xz -dc cybertalk-speechd-1.0.1-x86_64-linux.nix-closure.xz | sudo nix-store --import
   nix profile add $(cat cybertalk-speechd-1.0.1-x86_64-linux.store-path.txt)
   cybertalk-voice-setup
   ```

   Instead of the last command you can use the new menu entry, "Set up the CyberTalk voice".

3. Choose the voice in Sona Manager, Speech, or try it: `spd-say -o cybertalk hello`

`cybertalk-voice-setup --remove` takes the voice out again.

Fenrir, the screen reader of the text consoles, runs as root and has a Speech Dispatcher of its own. `cybertalk-voice-setup --console` adds the voice there too; it asks for your password. On NixOS, [nixos-module.nix](nixos-module.nix) adds the voice for everybody on the computer.

Rate, pitch, volume, voice and language are set in the screen reader. The engine's own settings have a command, and a change is heard in the next words spoken:

```sh
cybertalk-settings                 # lists them, and what they are now
cybertalk-settings EndPause 100   # changes one
cybertalk-settings --help          # says the rest
```

To build it yourself instead, in this folder: `nix-build -E 'with import <nixpkgs> { config.allowUnfree = true; }; callPackage ./package.nix { }'`

## License

The code is free software under the [MIT License](LICENSE). The voice data built into it comes from the original program and is not covered by that license; [NOTICE](NOTICE) says more.
