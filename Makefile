CC=gcc
CXX=g++
CFLAGS=-Wall -Wextra -std=c11
CXXFLAGS=-Wall -Wextra -std=c++17

C_PROGS=array Tic-Tac-Toe Student_database pthred_prime_sum print_bytes string thred server client
CXX_PROGS=MAX_subarray

all: $(C_PROGS) $(CXX_PROGS)

array: array.c array.h
	$(CC) $(CFLAGS) array.c -o array

Tic-Tac-Toe: Tic-Tac-Toe.c
	$(CC) $(CFLAGS) Tic-Tac-Toe.c -o Tic-Tac-Toe

Student_database: Student_database.c
	$(CC) $(CFLAGS) Student_database.c -o Student_database

pthred_prime_sum: pthred_prime_sum.c
	$(CC) $(CFLAGS) pthred_prime_sum.c -o pthred_prime_sum -lpthread

print_bytes: print_bytes.c
	$(CC) $(CFLAGS) print_bytes.c -o print_bytes

string: string.c
	$(CC) $(CFLAGS) string.c -o string

thred: thred.c
	$(CC) $(CFLAGS) thred.c -o thred -lpthread

server: server.c
	$(CC) $(CFLAGS) server.c -o server -lpthread

client: client.c
	$(CC) $(CFLAGS) client.c -o client

MAX_subarray: MAX_subarray.cpp
	$(CXX) $(CXXFLAGS) MAX_subarray.cpp -o MAX_subarray

clean:
	rm -f $(C_PROGS) $(CXX_PROGS)

.PHONY: all clean
