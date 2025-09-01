CC = gcc
CFLAGS  = -g -Wall

all: string.o stringExer1.o stringExer2.o stringExer3.o stringExer4.o stringExer5.o stringExer6.o stringExer7.o stringExer8.o stringExer9.o

string.o: string.c mystring.h 
	$(CC) $(CFLAGS) -c string.c

stringExer1.o: stringExer1.c mystring.h
	$(CC) $(CFLAGS) -c stringExer1.c

stringExer2,o: stringExer2,c mystring.h
	$(CC) $(CFLAGS) -c stringExer2.c

stringExer3.o: stringExer3.c mystring.h
	$(CC) $(CFLAGS) -c stringExer3.c

stringExer4.o: stringExer4.c mystring.h
	$(CC) $(CFLAGS) -c stringExer4.c

stringExer5.o: stringExer5.c mystring.h
	$(CC) $(CFLAGS) -c stringExer5.c

stringExer6.o: stringExer6.c mystring.h
	$(CC) $(CFLAGS) -c stringExer6.c

stringExer7.o: stringExer7.c mystring.h
	$(CC) $(CFLAGS) -c stringExer7.c

stringExer8.o: stringExer8.c mystring.h
	$(CC) $(CFLAGS) -c stringExer8.c

stringExer9.o: stringExer9.c mystring.h
	$(CC) $(CFLAGS) -c stringExer9.c

clean:
	$(RM) *.o *~
