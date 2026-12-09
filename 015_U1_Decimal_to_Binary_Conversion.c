/*
 * Unit 1 - 15: Decimal to Binary Number Conversion
 * Source: PPS CLR Unit-1 (Section 1.1.2 / LAQ 1)
 */
#include <stdio.h>

int main() {
    int n, bin[32], i = 0;

    printf("Enter a decimal number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Binary: 0\n");
        return 0;
    }

    int temp = n;
    while (temp > 0) {
        bin[i++] = temp % 2;
        temp /= 2;
    }

    printf("Binary equivalent of %d is: ", n);
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", bin[j]);
    }
    printf("\n");

    return 0;
}
