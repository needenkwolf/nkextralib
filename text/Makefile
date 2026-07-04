CC=gcc
CFLAGS=-Wall -g -Iinclude
CLIBFLAGS=-Iinclude -shared -fPIC

main: $(wildcard *.c)
	$(CC) $(CFLAGS) $^ -o $@

libnktext.so: $(wildcard *.c)
	$(CC) $(CLIBFLAGS) $^ -o $@
