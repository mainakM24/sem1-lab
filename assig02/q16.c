#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

typedef struct {
    int len;
    char *str; 
} String;

String init_string() {
    String s;
    s.len = 0;
    s.str = (char *) malloc(100 * sizeof(char));
    return s;
}

void str_input(String *s) {
    printf("Enter a string: ");
    for (int i = 0; i < 100; ++i) {
	char ch;
	scanf("%c", &ch);
	if (ch == '\n') break;
	s->str[s->len++] = ch;
    }
}

int str_len(String *s) {
    return s->len;
}

void str_cpy(String *src, String *dest) {
    for (int i = 0; i < src->len; ++i) {
	dest->str[dest->len++] = src->str[i];
    }
}

void str_cat(String *src, String *con) {
    for (int i = 0; i < con->len; ++i) {
	src->str[src->len + i] = con->str[i];
    }
}

void str_rev(String *s) {
    for (int i = 0; i < s->len / 2; ++i) {
	s->str[i] ^= s->str[s->len - i - 1];
	s->str[s->len - i - 1] ^= s->str[i];
	s->str[i] ^= s->str[s->len - i - 1];
    }
}

int str_cmp(String *s1, String *s2) {
    int i = 0;
    while(s1->str[i] != '\0' && s2->str[i] != '\0') {
	if (s1->str[i] != s2->str[i]) {
	    return s1->str[i] - s2->str[i];
	}
	i++;
    }
    return 0;
}

int main(void) {
    String s    = init_string();
    String dest = init_string();
    String cmp  = init_string();
    str_input(&s);
    printf("Length of string: ");
    printf("%d\n", str_len(&s));
    str_cpy(&s, &dest);
    printf("Copied to dest: ");
    printf("%s\n", dest.str);
    printf("Concat: ");
    str_cat(&s, &dest);
    printf("%s\n", s.str);
    printf("Reverse: ");
    str_rev(&dest);
    printf("%s\n", dest.str);
    str_input(&cmp); 
    printf("Compare: ");
    printf("%d\n", str_cmp(&dest, &cmp));
    return 0;
}
