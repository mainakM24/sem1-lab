#include <stdio.h>

int main(void) {
	int a = 5;
	int b = 8;
	int c = 1;

	printf("largest: %d \n", a > b ? a > c ? a : c : b > c ? b : c);

	return 0;
}
