#include <stdio.h>

int main(void) {
    int mat[10][10] = {0};
    mat[0][0] = 1;

    for (int i = 1; i < 10; ++i) {
	for (int j = 0; j < i; ++j) {
	    int first;
	    int second;
	    if (j == 0) {
		first = mat[i - 1][j];
		second = 0;
	    } else {
		first = mat[i - 1][j];
		second = mat[i - 1][j - 1];
	    }
	    mat[i][j] = first + second;
	}
    }

    for (int i = 0; i < 10; ++i) {
	for (int j = 0; j < i; ++j) {
	    printf("%d,", mat[i][j]);
	}
	printf("\n");
    }
    return 0;
}
