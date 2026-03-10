#include<stdio.h>

int main(void) {
	int a;
	printf("Enter a number: ");
	scanf("%d", &a);

	if (a % 2) printf("Odd\n");
	else       printf("Even\n");
}
