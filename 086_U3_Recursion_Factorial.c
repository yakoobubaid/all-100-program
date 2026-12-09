/*
 * Unit 3 - 01: Recursive Function - Factorial
 * Source: PPS CLR Unit-3 (Section 1.1)
 */
#include <stdio.h>

int factorial(int n) {
    if (n <= 1) /* Base condition */
        return 1;
    else
        return n * factorial(n - 1); /* Recursive call */
}

int main() {
    int n = 4;
    printf("Factorial of %d = %d\n", n, factorial(n));
    return 0;
}
