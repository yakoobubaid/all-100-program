/*
 * Unit 1 - 04: Variable Declaration, Initialization and Reassignment
 * Source: PPS CLR Unit-1 (Section 1.8.1 - 1.8.4)
 */
#include <stdio.h>

int main() {
    int age = 20;
    int a = 10, b = 20, c = 30;

    printf("Initial age = %d\n", age);
    age = 25;
    printf("Updated age = %d\n", age);
    printf("a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}
