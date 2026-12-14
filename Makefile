# CyberTalk C89 library
#
#   make              build libcybertalk.a, the cybsay tool and the example
#   make check        quick self-test against reference checksums
#
# Any C89 compiler works; CFLAGS below are only defaults.  The translated
# engine (src/cyb_code_*.c) is large: expect a minute or so at -O2.
# Visual C++ users: see build_msvc.bat.

CC      ?= cc
CFLAGS  ?= -O2
# set STD= for compilers that do not understand these options
STD     ?= -std=c89 -pedantic
AR      ?= ar
INC      = -Iinclude -Isrc

OBJS = $(patsubst %.c,%.o,$(wildcard src/*.c))

all: libcybertalk.a cybsay examples/hello

libcybertalk.a: $(OBJS)
	$(AR) rcs $@ $(OBJS)

src/%.o: src/%.c src/cyb_types.h src/cyb_mem.h src/cyb_ops.h src/cyb_code.h src/cyb_internal.h include/cybertalk.h
	$(CC) $(STD) $(CFLAGS) $(INC) -c $< -o $@

# data files are plain initialisers; optimisation does not help them
src/cyb_data_%.o: src/cyb_data_%.c src/cyb_types.h
	$(CC) $(STD) $(INC) -c $< -o $@

cybsay: tools/cybsay.c libcybertalk.a
	$(CC) $(STD) $(CFLAGS) $(INC) tools/cybsay.c libcybertalk.a -lm -o $@

examples/hello: examples/hello.c libcybertalk.a
	$(CC) $(STD) $(CFLAGS) $(INC) examples/hello.c libcybertalk.a -lm -o $@

check: cybsay
	sh verify/selftest.sh ./cybsay

clean:
	rm -f $(OBJS) libcybertalk.a cybsay examples/hello hello.wav

.PHONY: all check clean
