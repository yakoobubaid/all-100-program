/*
 * Unit 1 - 28: Compute Quotient and Remainder
 * Topic: Arithmetic Operators (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int dividend, divisor;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &dividend, &divisor);

    if (divisor == 0) {
        printf("Division by zero is not allowed.\n");
        return 1;
    }

    printf("Quotient  = %d\n", dividend / divisor);
    printf("Remainder = %d\n", dividend % divisor);
    return 0;
}
