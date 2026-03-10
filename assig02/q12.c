#include <stdio.h>

int main(void) {
    int n;
    printf("enter side : ");
    scanf("%d", &n);

    int matA[n][n];
    // int matB[n][n];
    int op[n][n];

    for (int r = 0; r < n; ++r) {
	printf("Enter %d ele of row %d: ", n, r + 1);
	for (int c = 0; c < n; ++c) {
	    scanf("%d", &matA[r][c]);
	}
    }


    for (int r = 0; r < n; ++r) {
	for (int c = 0; c < n; ++c) {
	    for (int i = 0; i < n; i++) {
		op[r][c] += 
		    matA[r][i] * 
		    matA[i][c]; 
	    }
	}
    }

    printf("Multiplied Matrix: \n");
    for (int r = 0; r < n; ++r) {
	for (int c = 0; c < n; ++c) {
	    printf("%d ", op[r][c]);
	}
	printf("\n");
    }

    return 0;
}
