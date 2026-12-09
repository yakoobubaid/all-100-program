/*
 * Unit 1 - 03: Size of Primary Data Types and Modifiers
 * Source: PPS CLR Unit-1 (Section 1.7.2)
 */
#include <stdio.h>

int main() {
    printf("Size of char        : %zu byte(s)\n", sizeof(char));
    printf("Size of short int   : %zu byte(s)\n", sizeof(short int));
    printf("Size of int         : %zu byte(s)\n", sizeof(int));
    printf("Size of long int    : %zu byte(s)\n", sizeof(long int));
    printf("Size of float       : %zu byte(s)\n", sizeof(float));
    printf("Size of double      : %zu byte(s)\n", sizeof(double));
    printf("Size of long double : %zu byte(s)\n", sizeof(long double));
    return 0;
}
