/*
 * Unit 2 - 14: Example 3: Reversing the Digits of a Number
 * Source: PPS CLR Unit-2 (Repetition - Loop Examples)
 */
#include <stdio.h>

int main() {
    int n, rem, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    printf("Reversed number = %d\n", rev);
    return 0;
}
