#include <stdio.h>

int main(void) {
	int num1, num2, num3;

	printf("\nEnter num1: ");
	scanf("%d", &num1);
 
	printf("\nEnter num2: ");
	scanf("%d", &num2);
 
	printf("\nEnter num3: ");
	scanf("%d", &num3);

	float avg = num1 + num2 + num3;
	avg = avg / 3;

	printf("\nAverage of your inputs: %f\n", avg);
	return 0;
}
