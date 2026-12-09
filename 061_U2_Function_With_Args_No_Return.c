/*
 * Unit 2 - 21: Function with Arguments and No Return Value
 * Source: PPS CLR Unit-2 (Functions - Categories of Functions)
 */
#include <stdio.h>

void printSum(int a, int b);

int main() {
    printSum(15, 25);
    return 0;
}

void printSum(int a, int b) {
    printf("Sum = %d\n", a + b);
}
