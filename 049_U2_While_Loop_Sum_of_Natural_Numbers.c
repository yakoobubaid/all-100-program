/*
 * Unit 2 - 09: Program: Sum of First n Natural Numbers (while loop)
 * Source: PPS CLR Unit-2 (Repetition - The while Statement)
 */
#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum = sum + i;
        i++;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
