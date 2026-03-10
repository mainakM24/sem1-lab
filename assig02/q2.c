#include <stdio.h>

int main(void) {
    int arr[5] = { 23, 3, 34, 12, 56 };
    int min = arr[0];
    int max = arr[0];

    for (int i = 0; i < 5; i++) {
	min = arr[i] < min ? arr[i] : min;
	max = arr[i] > max ? arr[i] : max;
    }

    printf("Min: %d\n", min);
    printf("Max: %d\n", max);
    return 0;
}
