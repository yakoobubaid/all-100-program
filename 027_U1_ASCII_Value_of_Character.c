/*
 * Unit 1 - 27: Find ASCII Value of a Character
 * Topic: Character Data Type & Type Conversion (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("ASCII value of '%c' = %d\n", ch, ch);
    return 0;
}
