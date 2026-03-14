#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define SIZE 100

typedef struct {
    int vowel;
    int cons;
} Count;

Count vowel_cons_count(char *str) {
    Count cnt = {0, 0};
    for (int i = 0; i < strlen(str); ++i) {
        char ch = str[i];
        if (!isalpha(ch)) continue;
        if (
            ch == 'a' || ch == 'e' || 
            ch == 'i' || ch == 'o' || 
            ch == 'u' ||
            ch == 'A' || ch == 'E' || 
            ch == 'I' || ch == 'O' || 
            ch == 'U'
        ) cnt.vowel++;
        else cnt.cons++;
    }
    return cnt;
}

int main(void) {
    char *str = malloc(SIZE * sizeof(char));
    for (int i = 0; i < SIZE; ++i) {
        char ch;
        scanf("%c", &ch);
        if (ch == '#') break;
        str[i] = ch;
    }

    Count cnt = vowel_cons_count(str);
    printf("Vowel: %d\n", cnt.vowel);
    printf("Cons: %d\n", cnt.cons);
    return 0;
}
