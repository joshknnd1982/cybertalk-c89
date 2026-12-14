"""Step 2: find every function reachable from the entry points the library uses.
usage: reach.py <STLTTS.EXE> <stltts.asm> <out.pkl> <root-hex>..."""
import sys, re, os, pickle
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import x86
from x86 import *
x86.EXE_PATH = sys.argv[1]
ins,order=parse(sys.argv[2])
OUTPKL = sys.argv[3]
im=Image(x86.EXE_PATH)
thunk={a for a in order if ins[a].mn=='jmp' and ins[a].ops and ins[a].ops[0].startswith('DWORD PTR ds:0x4ea')}
roots=[int(x,16) for x in sys.argv[4:]]
funcs={}; work=list(roots)
fptr_refs={}
while work:
    f=work.pop()
    if f in funcs or f in thunk: continue
    r=explore_function(ins,im,f,set())
    funcs[f]=r
    for c in r[1]|r[4]: work.append(c)
    # immediates that look like code addresses (function pointers)
    for a in r[0]:
        i=ins[a]
        if i.mn in ('call','jmp') : continue
        for op in i.ops:
            for m in re.finditer(r'0x(4[0-3][0-9a-f]{4})\b',op):
                v=int(m.group(1),16)
                if 0x401000<=v<0x43d000 and (a+1 in im.relocs or any(a<x<a+i.size for x in im.relocs)) and not op.startswith(('DWORD PTR ds','BYTE PTR ds','WORD PTR ds','QWORD PTR ds','ds:')) and '[' not in op:
                    fptr_refs.setdefault(v,set()).add(a)
                    work.append(v)
pickle.dump((ins,funcs,fptr_refs,thunk),open(OUTPKL,'wb'))
print(len(funcs),'functions', sum(len(r[0]) for r in funcs.values()),'insns')

