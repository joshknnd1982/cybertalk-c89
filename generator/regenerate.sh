#!/bin/sh
# Regenerate the machine-derived library sources from the original engine.
#
#   generator/regenerate.sh <dir containing STLTTS.EXE, MSAMPLES.DLL,
#                            FSAMPLES.DLL, NSAMPLES.DLL> <output dir, e.g. src>
#
# Needs python3 and GNU objdump (binutils with pei-i386 support).
# Writes cyb_code_NN.c, cyb_code_dispatch.c, cyb_code.h, cyb_data_NN.c,
# cyb_data.c and cyb_imports.h (old cyb_code*/cyb_data* files are removed).
set -e
ORIG=$1
OUT=$2
[ -f "$ORIG/STLTTS.EXE" ] || { echo "usage: $0 <original-dir> <out-dir>" >&2; exit 2; }
G=$(cd "$(dirname "$0")" && pwd)
W=$(mktemp -d)
trap 'rm -rf "$W"' EXIT
echo "1/3 disassembling STLTTS.EXE"
objdump -d -M intel --no-show-raw-insn "$ORIG/STLTTS.EXE" > "$W/stltts.asm"
ROOTS=$(python3 -c "import sys; sys.path.insert(0, '$G'); from lift import ROOTS; print(' '.join('%x' % r for r in ROOTS))")
echo "2/3 tracing reachable code"
python3 "$G/reach.py" "$ORIG/STLTTS.EXE" "$W/stltts.asm" "$W/reach.pkl" $ROOTS
echo "3/3 translating to C89 and extracting data"
python3 "$G/gen_all.py" "$ORIG" "$W/reach.pkl" "$OUT"
