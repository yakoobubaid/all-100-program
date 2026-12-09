/*
 * Unit 1 - 13: C Program to Perform Bitwise Operations (AND, OR, XOR)
 * Source: PPS CLR Unit-1 (Section 1.15)
 */
#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);

    return 0;
}
