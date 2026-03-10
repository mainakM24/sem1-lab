#include <stdio.h>

typedef struct {
    int HH, MM, SS;
} Time;

Time add_time(Time a, Time b) {
    int total_sec = 0;

    total_sec += a.HH * 60 * 60 + a.MM * 60 + a.SS;
    total_sec += b.HH * 60 * 60 + b.MM * 60 + b.SS;

    int ss = total_sec % 60;
    int mm = (total_sec / 60) % 60;
    int hh = ((total_sec / 60) / 60) % 24;

    return (Time) {
	.HH = hh,
	.MM = mm,
	.SS = ss
    };
}

int main(void) {
    Time t1, t2;
    printf("Enter time int HH:MM:SS format: ");
    scanf("%d %d %d", &t1.HH, &t1.MM, &t1.SS);
    printf("Enter time int HH:MM:SS format: ");
    scanf("%d %d %d", &t2.HH, &t2.MM, &t2.SS);

    Time added = add_time(t1, t2);

    printf("Added time: %d:%d:%d\n", added.HH, added.MM, added.SS);
    return 0;
}
