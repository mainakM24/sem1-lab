#include <stdio.h>

int main(void) {
	int a = 5;
	int b = 8;
	int c = 1;

	int d;
	d = a > b ? a : b;
	d = d > c ? d : c;

	return 0;
}
