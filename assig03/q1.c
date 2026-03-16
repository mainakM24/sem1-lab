#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int roll;
    char name[50];
    float marks[5];
    float total;
    float avg;
} Student;

void calc_avg_total(Student *s) {
    float total = 0.0f;
    for (int i = 0; i < 5; ++i) total += s->marks[i];
    s->total = total;
    s->avg = total / 5;
}

int comparator(const void *a, const void *b) {
    Student *s1 = (Student *)a; 
    Student *s2 = (Student *)b; 

    return s1->total - s2->total;
}

int main(void) {
    Student ss[100];
    int i = 0;
    int add_more = 0;

    do {
	printf("Name: ");
	scanf(" %50[^\n]", ss[i].name);
	printf("Roll: ");
	scanf("%d", &ss[i].roll);
	printf("Marks: \n");
	for (int n = 0; n < 5; ++n) {
	    printf("    Subject %d : ", n + 1);
	    scanf("%f", &ss[i].marks[n]);
	}
	calc_avg_total(&ss[i++]);
	printf("Want to add more? [1 = yes/ 0 = no] : ");
	scanf("%d", &add_more);
    } while(add_more == 1);

    qsort(ss, i, sizeof(Student), comparator);

    while (i > 0) {
        --i;
        printf("%s - %f\n", ss[i].name, ss[i].total);
    }

    return 0;
}
