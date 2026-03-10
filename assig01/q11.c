#include<stdio.h>

int interest(int p, int r, int t) {
    return (p * r * t) / 100;
}

int main(void) {
    printf("Interest: %d\n", interest(1000, 10, 2));
    return 0;
}
