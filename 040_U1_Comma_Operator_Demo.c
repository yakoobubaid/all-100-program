/*
 * Unit 1 - 40: Comma Operator Demonstration
 * Topic: Expressions & Associativity (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int a, b, result;
    result = (a = 5, b = 10, a + b);

    printf("a = %d, b = %d, result = %d\n", a, b, result);
    return 0;
}
