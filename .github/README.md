# CyberTalk in portable C89

The Panasonic CyberTalk text-to-speech engine (1997), translated into a self-contained C89 library, with an NVDA synthesizer add-on. Its audio matches the original engine byte for byte.

- Male and female voices plus recorded number reading, all compiled in
- SAPI 4 style text tags and bookmarks
- Builds with gcc, clang or Visual C++
- NVDA add-on for 32-bit and 64-bit NVDA

## Download

Compiled packages are under [Releases](https://github.com/joshknnd1982/cybertalk-c89/releases). To install the NVDA add-on, open the `.nvda-addon` file while NVDA is running.

## Build

```sh
make
make check
```

Visual C++: run `build_msvc.bat`.

The add-on is built on Windows with `nvda\build_addon.bat` and both MinGW-w64 toolchains.

## Documentation

- [Full technical README](https://github.com/joshknnd1982/cybertalk-c89/blob/main/README.md)
- [NVDA add-on notes](https://github.com/joshknnd1982/cybertalk-c89/blob/main/nvda/README.md)

## Rights

The engine, its algorithms and its voice data are Panasonic's work. Use them only in ways your rights to the original software allow. The code is under the [MIT License](https://github.com/joshknnd1982/cybertalk-c89/blob/main/LICENSE), which does not cover this data; [NOTICE](https://github.com/joshknnd1982/cybertalk-c89/blob/main/NOTICE) says more.
