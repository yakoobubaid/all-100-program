/*
 * Unit 1 - 11: Automatic (Implicit) Type Conversion
 * Source: PPS CLR Unit-1 (Section 1.14.1)
 */
#include <stdio.h>

int main() {
    int a = 10;
    float b = 2.5f;
    float result;

    result = a + b;
    printf("Result = %.2f\n", result);

    return 0;
}
