/*
 * Unit 1 - 39: Floating-Point Decimal and Exponential Notation
 * Topic: Floating-Point Representation (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    double small = 1.2e-3;
    double large = 3.5e5;

    printf("Decimal     : %.6f, %.2f\n", small, large);
    printf("Exponential : %e, %E\n", small, large);
    return 0;
}
