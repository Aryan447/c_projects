CC = gcc
CFLAGS = -Wall -Wextra -std=c17 -g -fsanitize=address

main: main.c
	$(CC) $(CFLAGS) main.c -o main && ./main

test: test.c
	$(CC) $(CFLAGS) test.c -o test && ./test
