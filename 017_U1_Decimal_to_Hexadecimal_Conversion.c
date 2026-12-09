/*
 * Unit 1 - 17: Decimal to Hexadecimal Number Conversion
 * Topic: Number Systems (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int n, i = 0;
    char hex[32];
    printf("Enter a decimal number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Hexadecimal: 0\n");
        return 0;
    }

    int temp = n;
    while (temp > 0) {
        int rem = temp % 16;
        hex[i++] = (rem < 10) ? (char)('0' + rem) : (char)('A' + rem - 10);
        temp /= 16;
    }

    printf("Hexadecimal equivalent of %d is: ", n);
    for (int j = i - 1; j >= 0; j--)
        printf("%c", hex[j]);
    printf("\n");
    return 0;
}
