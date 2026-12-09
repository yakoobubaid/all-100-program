/*
 * Unit 2 - 31: Check Vowel or Consonant Using switch
 * Topic: switch Statement (PPS Unit 2)
 */
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    char lower = (char)tolower((unsigned char)ch);
    switch (lower) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a vowel.\n", ch);
            break;
        default:
            if (isalpha((unsigned char)ch))
                printf("%c is a consonant.\n", ch);
            else
                printf("%c is not an alphabet.\n", ch);
    }
    return 0;
}
