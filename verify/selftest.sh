#!/bin/sh
# Self-test: compares the library's output with checksums (POSIX cksum)
# of audio produced by the ORIGINAL 1997 engine for the same input.
#   usage: sh verify/selftest.sh ./cybsay
SAY=${1:-./cybsay}
TMP=${TMPDIR:-/tmp}/cybertalk_selftest.$$
mkdir -p "$TMP" || exit 1
pass=0; fail=0
t() {
    printf '%s' "$1" > "$TMP/in.txt"
    # shellcheck disable=SC2086
    "$SAY" "$TMP/in.txt" "$TMP/out.pcm" $2 || { echo "FAIL (error): $1 [$2]"; fail=$((fail+1)); return; }
    got=$(cksum < "$TMP/out.pcm" | awk '{print $1, $2}')
    if [ "$got" = "$3 $4" ]; then pass=$((pass+1)); else echo "FAIL: $1 [$2] got $got want $3 $4"; fail=$((fail+1)); fi
}
t 'Hello world. This is a test of the text to speech engine.' '' 206405641 97240
t 'The quick brown fox jumps over the lazy dog.' 'g=1' 3273335770 77440
t 'Call 555-1234 or (800) 555-1212 today.' 's=250' 3872449152 118360
t 'The meeting is at 10:30 am on 12/25/1997.' 'g=1 p=260' 1661962419 129360
t 'It cost $3.5 million in 1997 dollars.' 'n=1' 2173503202 133540
t 'Dr. Smith lives at 221B Baker St. in London.' 'p=80 v=200' 697723635 88000
t 'Peter Piper picked a peck of pickled peppers.' 'g=1 b=15 s=120' 3931461894 112200
t '1,234,567 and 3.14159 and 50%.' 'g=1 n=1' 444210451 170280
t 'Don'\''t, can'\''t, won'\''t, it'\''s, they'\''re.' 'b=0 v=64' 3207845352 61600
t 'ALL CAPS SENTENCE HERE, and IBM, NASA, FBI.' 's=300 p=150' 3924911610 56100
rm -rf "$TMP"
echo "selftest: $pass passed, $fail failed"
[ "$fail" -eq 0 ]
