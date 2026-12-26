CFLAGS := -std=c23 -Wall -Wpedantic

compile:
	gcc $(CFLAGS) main.c voidarr.c -o out
