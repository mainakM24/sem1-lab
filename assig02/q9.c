#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char str[10];

    printf("Enter a string : ");
    scanf("%s", str);

    printf("Actual : %s\n", str);
    for (size_t i = 0; i < strlen(str); i++) {
	str[i] = toupper(str[i]);
    }
    printf("Uppercase : %s\n", str);
    return 0;
}
