#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

int findNthmaximum(int *arr, int n) {
    int lastMax = 1000000;
    for (int c = 0; c < n; ++c) {
	int tempMax = arr[0];
	for (int i = 0; i < SIZE; ++i) {
	    if (arr[i] >= lastMax) continue;
	    if (arr[i] > tempMax) {
		tempMax = arr[i];
	    }
	}
	lastMax = tempMax;
    }
    return lastMax;
}

int findNthminimum(int *arr, int n) {
    return findNthmaximum(arr, SIZE - n);
}

int main(void) {
    int *arr = malloc(SIZE * sizeof(int));

    for (int i = 0; i < SIZE; ++i) {
	printf("Enter element no %d: ", i + 1);
	scanf("%d", &arr[i]);
    }

    printf("\nThird Largest Element: %d\n", findNthmaximum(arr, 3));
    printf("\nFifth Smallest Element: %d\n", findNthminimum(arr, 5));
    printf("\nMiddle Element: %d\n", findNthmaximum(arr, SIZE / 2));

    return 0;
}
