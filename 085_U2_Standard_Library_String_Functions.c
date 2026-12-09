/*
 * Unit 2 - 45: Standard Library Functions - string.h
 * Topic: Standard Library Functions (PPS Unit 2)
 */
#include <stdio.h>
#include <string.h>

int main() {
    char s1[30] = "Hello";
    char s2[30];

    strcpy(s2, s1);
    printf("Length of s1 = %zu\n", strlen(s1));
    printf("Copied s2    = %s\n", s2);
    printf("strcmp(s1, s2) = %d\n", strcmp(s1, s2));
    return 0;
}
