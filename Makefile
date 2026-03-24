CC = clang
CFLAGS = -Wall -Wextra -std=c17 -g -fsanitize=address,undefined

main: main.c
	$(CC) $(CFLAGS) main.c -o main && ./main

test: test.c
	$(CC) $(CFLAGS) test.c -o test && ./test

leetcode: leetcode.c
	$(CC) $(CFLAGS) leetcode.c -o leetcode && ./leetcode
