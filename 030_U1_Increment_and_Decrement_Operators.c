/*
 * Unit 1 - 30: Pre and Post Increment/Decrement Operators
 * Topic: Side Effects & Operators (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int x = 10;
    printf("Initial x   = %d\n", x);
    printf("Post-inc x++ = %d (x is now %d)\n", x++, x);
    printf("Pre-inc  ++x = %d (x is now %d)\n", ++x, x);
    printf("Post-dec x-- = %d (x is now %d)\n", x--, x);
    printf("Pre-dec  --x = %d (x is now %d)\n", --x, x);
    return 0;
}
