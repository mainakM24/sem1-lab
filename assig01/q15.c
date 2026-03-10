#include <stdio.h>
#include <string.h>

int main(void) {
    char *digit[] = { 
	"zero", 
	"one", 
	"two",
	"three",
	"four",
	"five",
	"six",
	"seven",
	"eight",
	"nine",
    };

    int num;

    printf("Enter a 3 digit number: ");
    scanf("%d",&num); 

    if (num > 999) {
	printf("Number is not 3 digit\n");
	return 1;
    }

    int d1 = num % 10;
    num /= 10;
    int d2 = num % 10;
    num /= 10;
    int d3 = num % 10;

    printf("%s %s %s\n", digit[d3], digit[d2], digit[d1]);

    return 0;
}
