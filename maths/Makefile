CC=gcc
CFLAGS=-Wall -g -L/usr/local/lib/datastrucs -ldatastrucs -lm
CLIBFLAGS=-Iinclude -L/usr/local/lib/datastrucs \
	  -ldatastrucs -lm -shared -fPIC

main.out: $(wildcard *.c)
	$(CC) $(CFLAGS) $^ -o $@

libnkmaths.so: $(wildcard *.c)
	$(CC) $(CLIBFLAGS) $^ -o $@
