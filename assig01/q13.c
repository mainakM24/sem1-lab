#include<stdio.h>

int main(void) {
    int num;
    printd("Enter a number: ");
    scanf("%d", &num);

    int pos1 = a % 10;
    a /= 10;
    int pos2 = a % 10;
    a /= 10;
    int pos3 = a % 10;

    if (pos1 + pos3 == 2 * pos2) printf("Ok\n");
    if (pos1 + pos3 == 2 * pos2) printf("Not Ok\n");

    return 0;
}
