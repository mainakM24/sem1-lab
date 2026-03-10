#include <stdio.h>
#include <stdlib.h>

int size = 0;
int capacity = 16;

void overflow(int *arr) {
    size++;
    if (size == capacity) {
	capacity *= 2;
	arr = realloc(arr, capacity * sizeof(int));
    }
}
 
void display(int *arr) {
    printf("[");
    for (int i = 0; i < size; i++) {
	printf(" %d", arr[i]);
    }
    printf(" ]\n");
}

void add(int *arr, int num) {
    int ind = 0;
    for (ind = 0; ind < size; ind++) {
	if (arr[ind] > num) {
	    break;
	}
    }

    overflow(arr);

    int temp = arr[ind];
    arr[ind] = num;
    for (int i = ind + 1; i < size; i++) {
	int swap = arr[i];
	arr[i] = temp;
	temp = swap;
    }

    display(arr);
}

int main(void) {
    int *arr = malloc(capacity * sizeof(int));
    add(arr, 1);
    add(arr, 3);
    add(arr, 2);
    add(arr, 7);
    add(arr, 5);
    add(arr, 9);

    return 0;
}
