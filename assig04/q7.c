#include <stdio.h>
int row, col;

void sort(int *arr) {
    for (int i = 0; i < row * col - 1; ++i) {
	int min = i;
	for (int j = i + 1; j < row * col; ++j) {
	    min = arr[j] < arr[min] ? j : min;
	}

	int temp = arr[i];
	arr[i] = arr[min];
	arr[min] = temp;
    }
    printf("Sorted...\n");
}

void add(int *op, int *arr1, int *arr2) {
    for(int r = 0; r < row; ++r) {
	for (int c = 0; c < col; ++c) {
	    op[r * col + c] = 
		arr1[r * col + c] +
		arr2[r * col + c]; 
	}
    }
    printf("Added...\n");
}

void display(int *arr) {
    for (int r = 0; r < row; ++r) {
	for (int c = 0; c < col; ++c) {
	    printf("%d ", arr[r * col + c]);
	}
	printf("\n");
    }
}

void init(int *arr) {
    for (int r = 0; r < row; ++r) {
	printf("Enter %d ele of row %d: ", col, r + 1);
	for (int c = 0; c < col; ++c) {
	    scanf("%d", &arr[r * col + c]);
	}
    }
}

int main(void) {
    printf("enter row: ");
    scanf("%d", &row);

    printf("enter col: ");
    scanf("%d", &col);

    int arr1[row * col];
    int arr2[row * col];
    int   op[row * col];

    printf("Array 1 ------>\n");
    init(arr1);
    
    printf("Array 2 ------>\n");
    init(arr2);

    sort(arr1);
    sort(arr2);

    add(op, arr1, arr2);

    sort(op);

    display(op);

    return 0;
}
