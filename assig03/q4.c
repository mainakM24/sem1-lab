#include<stdio.h>
#include<stdlib.h>
struct DATE{
    int day;
    int month;
    int year;
};

int compareDates(struct DATE* d1,struct DATE* d2)
{
    if(d1->day==d2->day && d1->month==d2->month && d1->year ==d2->year)
    return 1;
    return 0;
}
int main()
{
    struct DATE *d1,*d2;
    d1=(struct DATE*)malloc(sizeof(struct DATE));
    d2=(struct DATE*)malloc(sizeof(struct DATE));
    printf("Enter the first date(dd/mm/yyyy): ");
    scanf("%d/%d/%d",&(d1->day),&(d1->month),&(d1->year));
    printf("Enter the second date(dd/mm/yyyy):");
    scanf("%d/%d/%d",&(d2->day),&(d2->month),&(d2->year));
    if(compareDates(d1,d2))
    {
        printf("EQUAL");
    }
    else{
        printf("Not equal");
    }
    free(d1);
    free(d2);
    return 0;
}