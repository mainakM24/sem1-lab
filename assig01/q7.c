#include<stdio.h>

int main(void) {
	int a, b;
	int c;

	//case 1
	printf("CASE 1\n");
	a = 0;
	b = 1;

	printf("Before: a = %d, b = %d\n", a, b);
	c = a;
	a = b;
	b = c;
	printf("After: a = %d, b = %d\n", a, b);

	//case 2
	printf("CASE 2\n");
	a = 0;
	b = 1;
 
	printf("Before: a = %d, b = %d\n", a, b);
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	printf("After: a = %d, b = %d\n", a, b);

	return 0;
}
