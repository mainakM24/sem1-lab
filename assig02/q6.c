#include <stdio.h>
#include <string.h>

int isVowel(char ch) {
    char vowels[] = "aeiouAEIOU";
    return (strchr(vowels, ch) != NULL);
}

int main(void) {
    char str[10];
    int vowel = 0;
    int consonant = 0;
    printf("Enter a string: \n");
    scanf("%s", str);
    
    for (int i = 0; i < strlen(str); i++) {
	char ch = str[i];
	if (ch == '\0') break;
	if (isVowel(ch)) vowel++;
	else consonant++;
    }

    printf("Vowel : %d\n", vowel);
    printf("Consonant : %d\n", consonant);

    return 0;
}
