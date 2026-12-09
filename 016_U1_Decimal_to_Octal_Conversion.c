/*
 * Unit 1 - 16: Decimal to Octal Number Conversion
 * Topic: Number Systems (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int n, oct[32], i = 0;
    printf("Enter a decimal number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Octal: 0\n");
        return 0;
    }

    int temp = n;
    while (temp > 0) {
        oct[i++] = temp % 8;
        temp /= 8;
    }

    printf("Octal equivalent of %d is: ", n);
    for (int j = i - 1; j >= 0; j--)
        printf("%d", oct[j]);
    printf("\n");
    return 0;
}
