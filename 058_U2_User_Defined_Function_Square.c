/*
 * Unit 2 - 18: Program: A Simple User-Defined Function
 * Source: PPS CLR Unit-2 (Functions - User-Defined Functions)
 */
#include <stdio.h>

int square(int n); /* Function declaration (prototype) */

int main() {
    int num, result;
    printf("Enter a number: ");
    scanf("%d", &num);
    result = square(num); /* Function call */
    printf("Square = %d\n", result);
    return 0;
}

int square(int n) { /* Function definition */
    return (n * n);
}
