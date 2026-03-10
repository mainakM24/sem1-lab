#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char *str = (char *) malloc(100 * sizeof(char));
    char *chn = (char *) malloc(100 * sizeof(char));
    for (int i = 0; i < 100; ++i) {
	char ch;
	scanf("%c", &ch);
	if (ch == '\n') break;
	str[i] = ch;
	chn[i] = ch >= 97 ? ch - 32 : ch + 32;
    }


    printf("%s\n", str);
    printf("%s\n", chn);

    return 0;
}
