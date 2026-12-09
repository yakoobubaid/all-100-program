/*
 * Unit 2 - 39: Check Whether a 3-Digit Number is an Armstrong Number
 * Topic: Repetition - Loop Examples (PPS Unit 2)
 */
#include <stdio.h>

int main() {
    int n, orig, rem, sum = 0;
    printf("Enter a 3-digit integer: ");
    scanf("%d", &n);

    orig = n;
    while (n > 0) {
        rem = n % 10;
        sum += rem * rem * rem;
        n /= 10;
    }

    if (sum == orig)
        printf("%d is an Armstrong number.\n", orig);
    else
        printf("%d is not an Armstrong number.\n", orig);
    return 0;
}
