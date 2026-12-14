#!/bin/sh
# Test the NVDA driver on Linux against stand-in NVDA modules (test/fakenvda):
# builds the library + DLL interface as a shared library and loads it as
# lib/x64/cybertalk.dll.
set -e
cd "$(dirname "$0")"
L=../..
mkdir -p build/obj
rm -rf build/cybertalk && mkdir -p build/cybertalk/lib/x64
cp ../addon/synthDrivers/cybertalk/__init__.py build/cybertalk/
for c in $L/src/*.c; do
    f=$(basename $c .c)
    if [ ! -f build/obj/$f.o ] || [ $c -nt build/obj/$f.o ]; then
        echo "compiling $f.c"
        gcc -std=c89 -O2 -fPIC -I$L/include -I$L/src -c $c -o build/obj/$f.o
    fi
done
gcc -std=c89 -O2 -fPIC -Wall -I$L/include -c ../dll/cybdll.c -o build/obj/cybdll.o
gcc -shared -o build/cybertalk/lib/x64/cybertalk.dll build/obj/*.o -lm
python3 test_driver.py
python3 stress.py
