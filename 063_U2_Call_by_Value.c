/*
 * Unit 2 - 23: Call by Value
 * Source: PPS CLR Unit-2 (Functions - Inter-Function Communication)
 */
#include <stdio.h>

void modify(int x);

int main() {
    int a = 10;
    modify(a);
    printf("Value in main = %d\n", a); /* remains 10 */
    return 0;
}

void modify(int x) {
    x = x + 5;
}
