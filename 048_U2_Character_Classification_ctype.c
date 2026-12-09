/*
 * Unit 2 - 08: Standard Functions used in Selection (ctype.h)
 * Source: PPS CLR Unit-2 (Selection - Standard Functions)
 */
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (isdigit((unsigned char)ch))
        printf("%c is a digit.\n", ch);
    else if (isalpha((unsigned char)ch))
        printf("%c is an alphabet.\n", ch);
    else
        printf("%c is a special character.\n", ch);

    return 0;
}
