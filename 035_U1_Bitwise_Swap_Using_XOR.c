/*
 * Unit 1 - 35: Swap Two Numbers Using Bitwise XOR (^)
 * Topic: Bitwise Operators (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int a = 15, b = 27;
    printf("Before swap: a = %d, b = %d\n", a, b);

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}
