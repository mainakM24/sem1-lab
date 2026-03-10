#include<stdio.h>

int main(void) {
    int year;
    printf("Year: ");
    scanf("%d", &year);

    if(year % 100 == 0) {
	if (year % 400 == 0) printf("Leap\n");
	else printf("Not Leap\n");
    } else if (year % 4 == 0) {
	printf("Leap\n");
    } else {
	printf("Not Leap\n");
    }
}
