CC=gcc
CFLAGS=-Wall

all:
	$(CC) main.c kernel/*.c -o minios

clean:
	rm -f minios

