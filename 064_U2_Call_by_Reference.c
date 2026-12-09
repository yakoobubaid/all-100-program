/*
 * Unit 2 - 24: Call by Reference
 * Source: PPS CLR Unit-2 (Functions - Inter-Function Communication)
 */
#include <stdio.h>

void modify(int *x);

int main() {
    int a = 10;
    modify(&a);
    printf("Value in main = %d\n", a); /* becomes 15 */
    return 0;
}

void modify(int *x) {
    *x = *x + 5;
}
