#include <stdio.h> 
#define SIZE 10

int main(void) {
    int arr[SIZE] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    for (int i = 0; i < SIZE - 1; i += 2) {
	arr[i]   = arr[i] ^ arr[i+1];
	arr[i+1] = arr[i] ^ arr[i+1];
	arr[i]   = arr[i] ^ arr[i+1];
    }

    for (int i = 0; i < SIZE; i++) {
	printf("%d, ", arr[i]);
    }

    printf("\n");
}
