#include <stdio.h> 
#include <stdlib.h> 

int main(void) {
    char *str = (char *) malloc(100 * sizeof(char));
    for (int i = 0; i < 100; ++i) {
	char ch;
	scanf("%c", &ch);
	if (ch == '\n') break;
	if (ch != ' ') {
	    ch++;
	}
	str[i] = ch;
    }

    printf("%s\n", str);
    return 0;
}
