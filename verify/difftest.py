"""Differential test: original engine (via the oracle loader) vs the C89 library.

  ORACLE=./oracle ORIG=/path/to/CYBERTALK LIB=./cybsay python3 difftest.py fixed
  ... difftest.py fuzz <seed> <count>      random texts and settings
  ... difftest.py script <seed> <count>    several utterances per instance
"""
import os, random, subprocess, sys, json
from concurrent.futures import ThreadPoolExecutor

ORC = [os.environ.get('ORACLE', './oracle'), os.environ.get('ORIG', '.')]
LIB = os.environ.get('LIB', './cybsay')
WD = os.environ.get('WORKDIR', '/tmp/cybertalk_difftest.%d' % os.getpid())
CRASHES = []
os.makedirs(WD, exist_ok=True)

FIXED = [
    "Hello world. This is a test of the text to speech engine.",
    "The quick brown fox jumps over the lazy dog.",
    "How are you today? I'm fine, thanks! And you?",
    "123", "0", "7", "42", "-42", "+17", "3.14159", "0.5", ".25", "1,234,567", "1234567890", "12345678901234567890",
    "1st 2nd 3rd 4th 21st 22nd 101st", "1/2 3/4 7/8 1/16", "50% 12.5% 100 percent",
    "$12.50", "$1,000,000", "$0.99", "$5", "45 cents", "£5 and ¥10",
    "Call 555-1234 or (800) 555-1212 today.", "My number is 1-800-FLOWERS.",
    "The meeting is at 10:30 am on 12/25/1997.", "Jan. 5, 1998", "On March 3rd, 2001 at 4:15 PM.",
    "In 1997, 1066 and 2000 were years.", "Route 66, Apollo 13, Boeing 747.",
    "Dr. Smith lives at 221B Baker St. in London.", "Mr. and Mrs. Jones, etc.",
    "The U.S.A. and the U.K. signed it.", "IBM, NASA, and the FBI.", "Panasonic CyberTalk v1.0",
    "e.g. i.e. vs. a.m. p.m.", "Prof. Dr. Ph.D. Jr. Sr.",
    "Don't, can't, won't, it's, they're, we'd've.", "A well-known, state-of-the-art, twenty-one year-old.",
    "Wait... what?! No -- really; (seriously) \"quoted\" 'single'.",
    "Commas, , , and periods. . . and colons: semicolons; dashes - -- ---.",
    "Tab\there and\nnewline\r\nand CRLF.", "   leading and trailing spaces   ",
    "@ # & * + = < > ~ ^ | \\ / { } [ ] _ `", "a@b.com http://www.example.com/path?x=1&y=2",
    "café naïve résumé über señor © ® ° ± ½",
    "ALL CAPS SENTENCE HERE.", "MiXeD cAsE wOrDs.", "supercalifragilisticexpialidocious",
    "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa",
    "a", "I", "A.", "?", "!", ".", ",", "-", "''", "\"", " ", "", "\n", "x y z",
    "Hmm. Uh-huh. Mm-hmm. Shh! Psst! Brrr.",
    "One. Two. Three. Four. Five. Six. Seven. Eight. Nine. Ten.",
    "The temperature is -5 degrees, or 23°F.", "2+2=4 and 3*3=9, 10/2=5.",
    "Version 2.0.1 build 345; IP 192.168.0.1.", "ZIP code 08540, Princeton NJ.",
    "Room 3B, floor 12A, item #47.", "Score: 3-2. Ratio 16:9.",
    "It cost $3.5 million in 1997 dollars.", "Chapter IV, Section XII, Henry VIII.",
    "The year 2000 problem (Y2K) was big news.",
    "Peter Piper picked a peck of pickled peppers. How many pickled peppers did Peter Piper pick?",
    "She sells sea shells by the sea shore.",
    "To be, or not to be, that is the question: whether 'tis nobler in the mind to suffer.",
    "\\pau=500\\ pause test \\spd=200\\ speed tag.", "[[slnc 200]] bracket tag", "<emph>tag</emph>",
    "Numbers in words: one, two, three, twenty, hundred, thousand, million.",
    "0001 007 0.0 00.00 1.000 1,00", "1e10 3x4 4x4 24/7 9-to-5",
    "Q1 Q2 Q3 Q4 FY97 MP3 B2B R2D2 C3PO",
    "ÀÁÂÃÄÅÆÇÈÉ àáâãäåæç",
    "".join(chr(i) for i in range(1, 32) if i not in (0,)) + " control chars",
    "".join(chr(i) for i in range(128, 256)),
]

LONG = ("Text to speech synthesis converts written language into spoken words. "
        "Early systems in the nineteen nineties combined rule based letter to sound conversion with "
        "recorded speech units. On July 9, 1997, at 11:10 PM, version 1.0 was built; it cost $49.95 "
        "and supported 2 voices, male and female, at 11,025 samples per second. "
        "Dr. Johnson's lab, at 2 Research Way, Princeton, NJ 08540, tested 1,234 sentences. ") * 6

WORDS = ("the of and to a in is it you that he was for on are with as I his they be at one have this from "
         "or had by hot word but what some we can out other were all there when up use your how said an each "
         "she which do their time if will way about many then them write would like so these her long make "
         "thing see him two has look more day could go come did number sound no most people my over know "
         "water than call first who may down side been now find any new work part take get place made live "
         "where after back little only round man year came show every good me give our under name very through "
         "just form sentence great think say help low line differ turn cause much mean before move right boy "
         "old too same tell does set three want air well also play small end put home read hand port large "
         "spell add even land here must big high such follow act why ask men change went light kind off need "
         "house picture try us again animal point mother world near build self earth father head stand own page "
         "should country found answer school grow study still learn plant cover food sun four between state keep "
         "eye never last let thought city tree cross farm hard start might story saw far sea draw left late run "
         "telephone computer synthesis Panasonic Princeton xylophone rhythm psychology knight gnome pneumonia "
         "colonel queue yacht choir Wednesday February aisle island debt doubt subtle").split()
PUNCT = ['.', ',', '?', '!', ';', ':', ' -', '...', '"', "'", '(', ')']


def rand_text(rng):
    parts = []
    for _ in range(rng.randint(1, 30)):
        r = rng.random()
        if r < 0.70:
            w = rng.choice(WORDS)
            if rng.random() < 0.1: w = w.upper()
            if rng.random() < 0.1: w = w.capitalize()
            parts.append(w)
        elif r < 0.85:
            k = rng.randint(0, 6)
            if k == 0: parts.append(str(rng.randint(0, 10 ** rng.randint(1, 9))))
            elif k == 1: parts.append('$%d.%02d' % (rng.randint(0, 99999), rng.randint(0, 99)))
            elif k == 2: parts.append('%d/%d/%d' % (rng.randint(1, 12), rng.randint(1, 31), rng.randint(1900, 2030)))
            elif k == 3: parts.append('%d:%02d' % (rng.randint(0, 23), rng.randint(0, 59)))
            elif k == 4: parts.append('%d.%d' % (rng.randint(0, 999), rng.randint(0, 9999)))
            elif k == 5: parts.append('%d%%' % rng.randint(0, 200))
            else: parts.append('%d-%04d' % (rng.randint(100, 999), rng.randint(0, 9999)))
        else:
            parts.append(rng.choice(PUNCT))
    s = ' '.join(parts)
    if rng.random() < 0.7: s += rng.choice(['.', '?', '!'])
    return s


def rand_opts(rng):
    o = []
    g = rng.choice([0, 1])
    if g or rng.random() < 0.3: o.append('g=%d' % g)
    if rng.random() < 0.5: o.append('s=%d' % rng.choice([100, 120, 150, 180, 200, 250, 300, rng.randint(100, 300)]))
    if rng.random() < 0.5:
        o.append('p=%d' % (rng.randint(70, 150) if g == 0 else rng.randint(145, 300)))
    if rng.random() < 0.3: o.append('v=%d' % rng.choice([0, 1, 64, 128, 200, 255]))
    if rng.random() < 0.3: o.append('b=%d' % rng.randint(0, 15))
    if rng.random() < 0.3: o.append('n=%d' % rng.choice([0, 1]))
    return o


def run_case(k, text, opts):
    tf = '%s/t%d.txt' % (WD, k)
    open(tf, 'wb').write(text.encode('cp1252', 'replace'))
    of, lf = '%s/o%d.pcm' % (WD, k), '%s/l%d.pcm' % (WD, k)
    for f in (of, lf):
        if os.path.exists(f): os.remove(f)
    r1 = subprocess.run(ORC + [tf, of] + opts, capture_output=True, timeout=120)
    r2 = subprocess.run([LIB, tf, lf] + opts, capture_output=True, timeout=120)
    a = open(of, 'rb').read() if os.path.exists(of) else None
    b = open(lf, 'rb').read() if os.path.exists(lf) else None
    both_crash = a is None and b is None and r1.returncode == 97 and b'synthesis failed (-3)' in r2.stderr
    ok = (a == b and a is not None) or both_crash
    for f in (tf, of, lf):
        if os.path.exists(f) and ok: os.remove(f)
    if both_crash:
        CRASHES.append(k)
    return k, ok, len(a) if a else -1, len(b) if b else -1, r1.returncode, r2.returncode


def run_script_case(k, steps):
    lines = []
    for j, st in enumerate(steps):
        if st[0] == 'set':
            lines.append('set ' + st[1])
        else:
            tf = '%s/s%d_%d.txt' % (WD, k, j)
            open(tf, 'wb').write(st[1].encode('cp1252', 'replace'))
            lines.append('say ' + tf)
    sf = '%s/s%d.scr' % (WD, k)
    open(sf, 'w').write('\n'.join(lines) + '\n')
    of, lf = '%s/so%d.pcm' % (WD, k), '%s/sl%d.pcm' % (WD, k)
    for f in (of, lf, of + '.idx', lf + '.idx'):
        if os.path.exists(f): os.remove(f)
    r1 = subprocess.run(ORC + ['@' + sf, of], capture_output=True, timeout=300)
    r2 = subprocess.run([LIB, '@' + sf, lf], capture_output=True, timeout=300)
    rd = lambda f: open(f, 'rb').read() if os.path.exists(f) else None
    a, b = rd(of), rd(lf)
    ok = a is not None and a == b and rd(of + '.idx') == rd(lf + '.idx')
    if r1.returncode == 97 and r2.returncode == 1 and b'synthesis failed (-3)' in r2.stderr:
        ok = True   # the original engine crashes on this script; the library reported an engine fault
    return k, ok, len(a) if a else -1, len(b) if b else -1, r1.returncode, r2.returncode


def main():
    mode = sys.argv[1]
    if mode == 'script':
        seed, n = int(sys.argv[2]), int(sys.argv[3])
        rng = random.Random(seed)
        scripts = []
        for _ in range(n):
            steps = []
            g = 0
            for _ in range(rng.randint(3, 12)):
                if rng.random() < 0.35:
                    o = rng.choice(rand_opts(rng) or ['g=%d' % rng.randint(0, 1)])
                    if o.startswith('g='): g = int(o[2:])
                    if o.startswith('p='): o = 'p=%d' % (rng.randint(70, 150) if g == 0 else rng.randint(145, 300))
                    steps.append(('set', o))
                else:
                    steps.append(('say', rng.choice(FIXED) if rng.random() < 0.3 else rand_text(rng)))
            scripts.append(steps)
        with ThreadPoolExecutor(max_workers=int(os.environ.get('J', '4'))) as ex:
            res = list(ex.map(lambda ks: run_script_case(ks[0], ks[1]), enumerate(scripts)))
        bad = [r for r in res if not r[1]]
        tot = sum(max(r[2], 0) for r in res)
        print('%d scripts (%d utterances), %d identical, %d mismatches, %.1f s of audio compared' % (
            n, sum(sum(1 for s_ in sc if s_[0] == 'say') for sc in scripts), n - len(bad), len(bad), tot / 2 / 11025))
        for r in bad[:20]: print('  FAIL script', r)
        return
    cases = []
    if mode == 'fixed':
        combos = [[], ['g=1'], ['s=100'], ['s=300'], ['g=0', 'p=70'], ['g=0', 'p=150'], ['g=1', 'p=145'],
                  ['g=1', 'p=300'], ['v=0'], ['v=255'], ['v=37'], ['b=0'], ['b=15'], ['n=1'], ['g=1', 'n=1'],
                  ['g=1', 's=250', 'p=220', 'v=200', 'b=3']]
        for t in FIXED + [LONG]:
            for c in combos:
                cases.append((t, c))
    else:
        seed, n = int(sys.argv[2]), int(sys.argv[3])
        rng = random.Random(seed)
        for _ in range(n):
            cases.append((rand_text(rng), rand_opts(rng)))
    fails = []
    with ThreadPoolExecutor(max_workers=int(os.environ.get('J', '4'))) as ex:
        res = list(ex.map(lambda kc: run_case(kc[0], kc[1][0], kc[1][1]), enumerate(cases)))
    total_bytes = 0
    for k, ok, la, lb, rc1, rc2 in res:
        total_bytes += max(la, 0)
        if not ok:
            fails.append((k, cases[k][0][:70], cases[k][1], la, lb, rc1, rc2))
    print('%d cases, %d identical, %d mismatches, %.1f s of audio compared' % (
        len(cases), len(cases) - len(fails), len(fails), total_bytes / 2 / 11025))
    if CRASHES:
        print('  (%d cases crash the original engine; library reported an engine fault for each)' % len(CRASHES))
    for f in fails[:40]:
        print('  FAIL #%d %r %s orc=%d lib=%d rc=%d/%d' % f)
    json.dump([(c[0], c[1]) for c in cases], open('%s/cases.json' % WD, 'w'))


main()
