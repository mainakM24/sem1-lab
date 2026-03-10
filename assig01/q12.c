#include<stdio.h>
#include<math.h>

typedef struct {
    double pos;
    double neg;
} Ans;

void root(double a, double b, double c, Ans *ans) {
    ans->pos = (-b + sqrt((pow(b, 2) - 4 * a * c))) / (2 * a);
    ans->neg = (-b - sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
}

int main(void) {
    Ans ans;
    root(1.0, -7.0, 12.0, &ans);
    printf("Root pos: %lf\n", ans.pos);
    printf("Root neg: %lf\n", ans.neg);
}

