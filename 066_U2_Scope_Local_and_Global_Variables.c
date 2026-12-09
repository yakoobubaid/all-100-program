/*
 * Unit 2 - 26: Scope of Variables (Global Variable Counter)
 * Source: PPS CLR Unit-2 (Functions - Scope of Variables)
 */
#include <stdio.h>

int count = 0; /* global variable */

void increment(void) {
    count++;
}

int main() {
    increment();
    increment();
    printf("Count = %d\n", count);
    return 0;
}
