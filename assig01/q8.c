#include<stdio.h>

void code1() {
	int code = 4;
	if (code == 4) printf("Bonus\n"); //true because of compare
	else printf("Penalty\n");
}

void code2() {
	int code = 4;
	if (code = 4) printf("Bonus\n"); //true because of assignment
	else printf("Penalty\n");
}

int main(void) {
	
	code1();
	code2();
	return 0;
}
