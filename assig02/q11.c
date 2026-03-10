#include <stdio.h>

int main(void) {
    int row, col;
    printf("enter row: ");
    scanf("%d", &row);

    printf("enter col: ");
    scanf("%d", &col);
    int mat[row][col];

    for (int r = 0; r < row; ++r) {
	printf("Enter %d ele of row %d: ", col, r + 1);
	for (int c = 0; c < col; ++c) {
	    scanf("%d", &mat[r][c]);
	}
    }

    printf("Transpose: \n");
    for (int r = 0; r < col; ++r) {
	for (int c = 0; c < row; ++c) {
	    printf("%d ", mat[c][r]);
	}
	printf("\n");
    }

    return 0;
}

