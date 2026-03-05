CC=gcc
OBJECTS=salesreport.o
CFLAGS=-c
all: prog

prog: $(OBJECTS)
	$(CC) $(OBJECTS) -o prog

%.o: %.c
	$(CC) $(CFLAGS) $<

clean:
	rm -rf *.o
	rm -rf prog