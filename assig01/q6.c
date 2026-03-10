#include<stdio.h>

int main(void) {
	float avg;
	for (int i = 0; i < 5; i++){
		float marks;
		printf("Enter the marks of Subject %d: ", i + 1);
		scanf("%f", &marks);
		avg += marks;
	}

	avg /= 5;
	printf("Average %f\n", avg);

	if (avg > 90 && avg < 100) printf("Grade A\n");
	else if (avg > 80 && avg < 90)  printf("Grade B\n");
	else if (avg > 70 && avg < 80)  printf("Grade C\n");
	else if (avg > 80 && avg < 70)  printf("Grade D\n");
	else if (avg > 70 && avg < 60)  printf("Grade E\n");
	else printf("Failed\n");
	return 0;
}

