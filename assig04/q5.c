#include <stdio.h>
#include <stdlib.h>
int size;

void asc_desc(int *arr) {
    for (int i = 0; i < size; ++i) {
	int min = i;
	for (int j = i; j <size; ++j) {
	    if (arr[j] < arr[min]) min = j;
	}
	int temp = arr[i];
	arr[i] = arr[min];
	arr[min] = temp;
    }

    for (int i = 0; i < size / 2 - 1; ++i) {
	int temp = arr[size / 2 + i];
	arr[size / 2 + i] = arr[size - i - 1];
	arr[size - i - 1] = temp;
    }
}

int main(void) {
    scanf("%d", &size);
    int *arr = malloc(size * sizeof(int));

    for (int i = 0; i < size; ++i) {
	printf("Element: %d: ", i + 1);
	scanf("%d", &arr[i]);
    }

    asc_desc(arr);

    for (int i = 0; i < size; ++i) {
	printf("%d\n", arr[i]);
    }
    return 0;
}
