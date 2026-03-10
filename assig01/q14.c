#include <stdio.h>

double cenToFer(double cen) {
    return (cen * 9) / 5 + 32;
}

double ferToCen(double fer) {
    return 5 * (fer - 32) / 9;
}

int main(void) {
    int choice;
    printf("1. Cen to Fer\n");
    printf("2. Fer to Cen\n");
    printf("Enter choice: ");

    scanf("%d", &choice);

    if (choice == 1) {
	double temp;
	printf("Enter Cen: ");
	scanf("%lf", &temp);

	printf("Fer: %lf\n", cenToFer(temp));
    }

    if (choice == 2) {
	double temp;
	printf("Enter Fer: ");
	scanf("%lf", &temp);

	printf("Cen: %lf\n", ferToCen(temp));
    }

    return 0;
}
