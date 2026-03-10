#include <stdio.h>
#include <math.h>

int main(void) {
    int r, c;
    double norm;
    int item;
    printf("Row : ");
    scanf("%d", &r);
    printf("Col : ");
    scanf("%d", &c);

    for (int i = 0; i < r; i++) {
	printf("Row %d - Enter %d numebrs: ",(i + 1), c);
	for (int j = 0; j < c; j++) {
	    scanf("%d", &item); 
	    norm += pow(item, 2);
	}
    }
    norm = sqrt(norm);
    printf("Norm : %lf\n", norm); 
}
