/*
 * Unit 1 - 38: Signed vs Unsigned Integer Representation
 * Topic: Signed and Unsigned Numbers (PPS Unit 1)
 */
#include <stdio.h>
#include <limits.h>

int main() {
    signed int s = -12;
    unsigned int u = 12U;

    printf("Signed int   = %d (range: %d to %d)\n", s, INT_MIN, INT_MAX);
    printf("Unsigned int = %u (range: 0 to %u)\n", u, UINT_MAX);
    return 0;
}
