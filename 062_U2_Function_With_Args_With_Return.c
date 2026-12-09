/*
 * Unit 2 - 22: Function with Arguments and a Return Value
 * Source: PPS CLR Unit-2 (Functions - Categories of Functions)
 */
#include <stdio.h>

int add(int a, int b);

int main() {
    int sum = add(10, 20);
    printf("Sum = %d\n", sum);
    return 0;
}

int add(int a, int b) {
    return a + b;
}
