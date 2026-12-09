/*
 * Unit 3 - 07: Preprocessor #undef Directive
 * Source: PPS CLR Unit-3 (Section 1.2.3)
 */
#include <stdio.h>
#define MAX 100

int main() {
    printf("Before undef: MAX = %d\n", MAX);
#undef MAX
#define MAX 200
    printf("After redefine: MAX = %d\n", MAX);
    return 0;
}
