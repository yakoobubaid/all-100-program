/*
 * Unit 2 - 10: Program: Factorial of a Number (for loop)
 * Source: PPS CLR Unit-2 (Repetition - The for Statement)
 */
#include <stdio.h>

int main() {
    int n, i;
    long fact = 1;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    printf("Factorial = %ld\n", fact);
    return 0;
}
