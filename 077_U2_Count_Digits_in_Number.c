/*
 * Unit 2 - 37: Count Number of Digits in an Integer
 * Topic: Repetition - do-while Loop (PPS Unit 2)
 */
#include <stdio.h>

int main() {
    int n, count = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);

    int temp = (n < 0) ? -n : n;
    do {
        count++;
        temp /= 10;
    } while (temp > 0);

    printf("Number of digits = %d\n", count);
    return 0;
}
