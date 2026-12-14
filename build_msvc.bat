@echo off
rem Build the CyberTalk library and tools with Microsoft Visual C++
rem (any version from Visual C++ 6 on). Run from a Visual C++ command prompt
rem (vcvars32.bat) in this folder. Produces cybertalk.lib, cybsay.exe and
rem examples\hello.exe.
setlocal
cd /d "%~dp0"
if not exist obj mkdir obj
echo Compiling the library (the translated engine takes a while)...
cl /nologo /O2 /W3 /Iinclude /Isrc /c src\*.c /Foobj\ || goto :fail
lib /nologo /out:cybertalk.lib obj\*.obj || goto :fail
cl /nologo /O2 /W3 /Iinclude tools\cybsay.c cybertalk.lib /Fecybsay.exe /Foobj\ || goto :fail
cl /nologo /O2 /W3 /Iinclude examples\hello.c cybertalk.lib /Feexamples\hello.exe /Foobj\ || goto :fail
echo Built cybertalk.lib, cybsay.exe and examples\hello.exe
exit /b 0
:fail
echo Build failed.
exit /b 1
