/*
 * Unit 1 - 18: Binary to Decimal Number Conversion
 * Topic: Number Systems (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    long long bin;
    int dec = 0, base = 1;

    printf("Enter a binary number: ");
    scanf("%lld", &bin);

    long long temp = bin;
    while (temp > 0) {
        int lastDigit = (int)(temp % 10);
        dec += lastDigit * base;
        base *= 2;
        temp /= 10;
    }

    printf("Decimal equivalent of %lld is: %d\n", bin, dec);
    return 0;
}
