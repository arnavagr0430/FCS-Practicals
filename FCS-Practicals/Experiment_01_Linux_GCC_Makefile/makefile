CC = gcc
CFLAGS = -Wall

all: calc

calc: main.o add.o sub.o mul.o
	$(CC) $(CFLAGS) -o calc main.o add.o sub.o mul.o

main.o: main.c calc.h
	$(CC) $(CFLAGS) -c main.c

add.o: add.c calc.h
	$(CC) $(CFLAGS) -c add.c

sub.o: sub.c calc.h
	$(CC) $(CFLAGS) -c sub.c

mul.o: mul.c calc.h
	$(CC) $(CFLAGS) -c mul.c

clean:
	rm -f *.o calc
