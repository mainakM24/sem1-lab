#include <stdio.h>
#define SIZE 10

void search(int *arr, int target) {
    for (int i = 0; i < SIZE; i++) {
	if (arr[i] == target) {
	    printf("Index: %d\n", i);
	    return;
	}
    }

    printf("Number not found\n");
}

int main(void) {
    int arr[SIZE] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int target;

    printf("Enter Target: ");
    scanf("%d", &target);

    search(arr, target);
}
