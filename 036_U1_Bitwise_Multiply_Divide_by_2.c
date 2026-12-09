/*
 * Unit 1 - 36: Multiply and Divide by 2 Using Bitwise Shifts
 * Topic: Bitwise Shift Operators (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    printf("%d * 2 = %d (left shift)\n", n, n << 1);
    printf("%d / 2 = %d (right shift)\n", n, n >> 1);
    return 0;
}
