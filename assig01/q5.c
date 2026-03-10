#include <stdio.h>

int main(void) {
	int a = 5;
	int b = 6;
	int z;

	z = (a++ + b++);
	printf("z = %d\n", z);

	a = 5;
	b = 6;
	z = (a++ + --b);
	printf("z = %d\n", z);
 
	a = 5;
	z = (a++ + ++a);
	printf("z = %d\n", z);
 
	return 0;
}
