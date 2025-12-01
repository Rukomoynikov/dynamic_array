array: array.c
	gcc -o array array.c memory.c

array_test: array_test.c array.c
	gcc -o array_test array_test.c memory.c
