/*
 * Unit 1 - 32: Largest of Two Numbers Using Ternary Operator
 * Topic: Conditional Operator (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int a, b, max;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    max = (a > b) ? a : b;
    printf("Largest = %d\n", max);
    return 0;
}
