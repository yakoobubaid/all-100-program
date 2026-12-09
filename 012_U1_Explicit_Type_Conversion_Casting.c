/*
 * Unit 1 - 12: Explicit Type Conversion (Type Casting)
 * Source: PPS CLR Unit-1 (Section 1.14.2)
 */
#include <stdio.h>

int main() {
    int a = 5, b = 2;
    float result;

    printf("Without casting (5 / 2) = %d\n", a / b);
    result = (float)a / b;
    printf("With casting ((float)5 / 2) = %.2f\n", result);

    return 0;
}
