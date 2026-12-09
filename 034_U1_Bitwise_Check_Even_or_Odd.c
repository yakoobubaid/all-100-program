/*
 * Unit 1 - 34: Check Even or Odd Using Bitwise AND (&)
 * Topic: Bitwise Operators (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n & 1)
        printf("%d is Odd\n", n);
    else
        printf("%d is Even\n", n);
    return 0;
}
