array: array.c
	gcc -o array array.c

array_test: array_test.c array.c
	gcc -o array_test array_test.c
