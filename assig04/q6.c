#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int row = 0, col = 0;

int* read_mat() {
    printf("Row: "); scanf("%d", &row);
    printf("Col: "); scanf("%d", &col);
    int *mat = (int*) malloc(row * col * sizeof(int));

    for (int i = 0; i < row; ++i) {
	printf("Enter %d elements: ", col);
	for (int j = 0; j < col; ++j) {
	    scanf("%d", &mat[i * col + j]);
	}
    }
    return mat;
}

void print_mat(int *mat, int r, int c) {
    printf("Printing matrix...\n");
    for (int i = 0; i < r; ++i) {
	for (int j = 0; j < c; ++j) {
	    printf("%d ", mat[i * c + j]);
	}
	printf("\n");
    }
}

int* trans_mat(int *arr) {
    printf("Transposing matrix...\n");
    int *trans = (int*) malloc(row * col * sizeof(int));
    for (int r = 0; r < col; ++r) {
	for (int c = 0; c < row; ++c) {
	    trans[r * row + c] = arr[c * col + r];
	}
    }
    return trans;
}

int* mul_mat(int *a, int *b) {
    printf("Multiplying matrix...\n");
    int *mat = (int*) malloc(row * row * sizeof(int));

    for (int r = 0; r < row; ++r) {
	for (int c = 0; c < row; ++c) {
	    for (int i = 0; i < col; ++i) {
		mat[r * row + c] += a[r * col + i] * b[i * row + c]; 
	    }
	}
    }
    return mat;
}

bool sym(int *mat, int *trans) {
    if(row != col) return false;
    for (int i = 0; i < row; ++i) {
	for (int j = 0; j < col; ++j) {
	    if (mat[i * col + j] != trans[i * col + j]) return false;
	}
    }
    return true;
}

int main(void) {
    int *mat = read_mat();
    print_mat(mat, row, col);
    int *trans = trans_mat(mat);
    print_mat(trans, col, row);
    int *mul = mul_mat(mat, trans);
    print_mat(mul, row, row);
    if (sym(mat, trans_mat(mat))) printf("Symetric\n");
    else printf("Not Symetric\n");
    return 0;
}
