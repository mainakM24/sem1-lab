#include <stdio.h> 
int row, col;

void transpose(int *arr, int *arrT) {
    for (int r = 0; r < col; ++r) {
	for (int c = 0; c < row; ++c) {
	    arrT[r * row + c] = arr[c * col + r];
	}
    }
}

//TODO: Need To fix it
void multiply(int *a, int *b, int *mul) {
    for (int r = 0; r < row; ++r) {
	for (int c = 0; c < row; ++c) {
	    for (int i = 0; i < row; ++i) {
		mul[r * row + c] += 
		    a[r * col + i] * 
		    b[i * row + c]; 
	    }
	}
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

void display(int *arr, int dr, int dc) {
    for (int r = 0; r < dr; ++r) {
	for (int c = 0; c < dc; ++c) {
	    printf("%d ", arr[r * dc + c]);
	}
	printf("\n");
    }
}

int main(void) {
    int arr[row * col];
    int arrT[row * col];
    int mul[row * row];

    printf("enter row: ");
    scanf("%d", &row);

    printf("enter col: ");
    scanf("%d", &col);

    printf("Array------>\n");
    init(arr);

    transpose(arr, arrT);
    printf("Transpose------>\n");
    display(arrT, col, row);

    multiply(arr, arrT, mul);
    printf("Multiply------>\n");
    display(mul, row, row);

    return 0;
}
