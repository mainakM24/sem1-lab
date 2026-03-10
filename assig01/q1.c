#include<stdio.h>

int main(void) {
	printf("Size of int    = %lu\n", sizeof(int));
	printf("Size of float  = %lu\n", sizeof(float));
	printf("Size of char   = %lu\n", sizeof(char));
	printf("Size of *int   = %lu\n", sizeof(int*));
	printf("Size of double = %lu\n", sizeof(double));
	printf("Size of uint   = %lu\n", sizeof(unsigned int));
	return 0;
}
