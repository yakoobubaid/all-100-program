/*
 * Unit 2 - 44: Power of a Number Using User-Defined Function
 * Topic: Functions (PPS Unit 2)
 */
#include <stdio.h>

long long power(int base, int exp) {
    long long res = 1;
    for (int i = 0; i < exp; i++)
        res *= base;
    return res;
}

int main() {
    int b, e;
    printf("Enter base and non-negative exponent: ");
    scanf("%d %d", &b, &e);
    printf("%d^%d = %lld\n", b, e, power(b, e));
    return 0;
}
