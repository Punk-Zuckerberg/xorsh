CC = gcc
CFLAGS = -Wall -Wextra -Iinclude

all:
	$(CC) $(CFLAGS) main.c shell.c -o xorsh

run:
	./xorsh

clean:
	rm -f xorsh