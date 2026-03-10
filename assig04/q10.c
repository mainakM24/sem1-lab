#include<stdio.h>

void decimalToBase(int num, int base) {
    char result[65];
    int index = 0;

    if (num == 0) {
	printf("0\n");
	return;
    }

    while (num > 0) {
	int remainder = num % base;
	if (remainder < 10) result[index++] = remainder + '0';
	else result[index++] = remainder - 10 + 'A';
	num /= base;
    }

    for (int i = index - 1; i >=0; --i) {
	printf("%c", result[i]);
    }

    printf("\n");
}
int main(void) {
    int base;
    int num;
    printf("Enter the num: ");
    scanf("%d", &num);
    printf("Enter the base: ");
    scanf("%d", &base);
    decimalToBase(num, base);
    return 0;
}
