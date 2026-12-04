CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Werror

all: main main2

main: main.c string_utilities.c string_utilities.h
	$(CC) $(CFLAGS) main.c string_utilities.c -o main

main2: main2.c string_utilities.c string_utilities.h
	$(CC) $(CFLAGS) main2.c string_utilities.c -o main2

clean:
	rm -f main main2
