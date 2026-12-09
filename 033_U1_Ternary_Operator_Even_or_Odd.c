/*
 * Unit 1 - 33: Check Even or Odd Using Ternary Operator
 * Topic: Conditional Operator (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    printf("%d is %s\n", n, (n % 2 == 0) ? "Even" : "Odd");
    return 0;
}
