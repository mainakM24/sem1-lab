#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 20

void non_recur(char *str) {
    for (int i = strlen(str) - 1; i >=0; --i) {
	printf("%c", str[i]);
    }
    printf("\n");
}

void recur(char *str, int end) {
    if (end < 0) {
	printf("\n");
	return;
    }
    printf("%c", str[end]);
    recur(str, end - 1);
}

int main(void) {
    char *str = malloc(SIZE * sizeof(char));
    scanf("%20[^\n]%*c", str);

    non_recur(str);
    recur(str, strlen(str) - 1);
    return 0;
}
