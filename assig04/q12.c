#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char *str;
    int len;
    int capacity;
} String;

String* str_get() {
    String *s = malloc(sizeof(String));

    s->capacity = 26;
    s->len = 0;
    s->str = (char*) malloc(s->capacity * sizeof(char));

    return s;
}

void str_input(String *s) {
    printf("Enter the string: ");
    fgets(s->str, s->capacity, stdin);
    s->len = strlen(s->str) - 1;
}

int str_contains(String s1, String s2) {
    for (int i = 0; i <= s1.len - s2.len; ++i) {
	int k = s2.len;
	for (int j = 0; j < s2.len; ++j) {
	    if (s1.str[i + j] == s2.str[j]) k--;
	}

	if (k == 0) return i;
    }
    return 0;
}


int main(void) {

    String *s1 = str_get();
    str_input(s1);

    String *s2 = str_get();
    str_input(s2);

    printf("%d\n",str_contains(*s1, *s2)); 
    return 0;
}
