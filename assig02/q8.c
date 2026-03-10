#include <stdio.h>
#include <string.h>

int main(void) {
    char str[10];
    char rev[10];
    int palindrome = 1;

    printf("Enter a string : ");
    scanf("%s", str);

    size_t len = strlen(str);

    printf("Actual : %s\n", str);
    printf("Reverse : ");
    for (size_t i = 0; i <= len; i++) {
	printf("%c", str[len - i]);
	if (str[i] != str[len - i - 1]) {
	    palindrome = 0;
	}
    }
    printf("\n");

    if (palindrome) {
	printf("Palindrome\n");
    } else {
	printf("Not Palindrome\n");
    }

    return 0;
}
