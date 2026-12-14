"""Random speak / cancel / setting changes; every non-cancelled job must end
with its indexes in order and synthDoneSpeaking."""
import os
import random
import sys
import threading
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [os.path.join(HERE, "fakenvda"), os.path.join(HERE, "build")]
import synthDriverHandler as sdh
import speech.commands as sc
from speech.commands import IndexCommand, CharacterModeCommand, BreakCommand, PitchCommand, RateCommand
import cybertalk

got = []
done = threading.Event()
sdh.synthIndexReached.register(lambda synth, index: got.append(index))
sdh.synthDoneSpeaking.register(lambda synth: done.set())
s = cybertalk.SynthDriver()
sc._Prosody.synth = s
rng = random.Random(7)
WORDS = "the quick brown fox 123 $4.50 Dr. Smith, hello world! ok? 1997 e.g. A b".split()
bad = 0
for n in range(300):
	seq, idx = [], []
	for k in range(rng.randint(1, 6)):
		r = rng.random()
		if r < 0.1:
			seq.append(CharacterModeCommand(rng.random() < 0.5))
		elif r < 0.15:
			seq.append(PitchCommand(offset=rng.randint(-20, 30)))
		elif r < 0.2:
			seq.append(RateCommand(offset=rng.randint(-20, 30)))
		elif r < 0.25:
			seq.append(BreakCommand(rng.randint(0, 300)))
		seq.append(" ".join(rng.choice(WORDS) for _ in range(rng.randint(0, 8))))
		i = n * 10 + k
		seq.append(IndexCommand(i))
		idx.append(i)
	if rng.random() < 0.2:
		s.voice = rng.choice(["male", "female"])
	if rng.random() < 0.2:
		s.rate = rng.randint(0, 100)
	if rng.random() < 0.1:
		s.recordedNumbers = rng.random() < 0.5
	got.clear()
	done.clear()
	s.speak(seq)
	if rng.random() < 0.3:
		time.sleep(rng.random() * 0.01)
		s.cancel()
		time.sleep(0.02)
		continue
	if not done.wait(60) or got != idx:
		bad += 1
		print("job", n, "indexes", got, "expected", idx)
s.terminate()
print("stress: 300 random jobs, %d problems" % bad)
sys.exit(1 if bad else 0)
