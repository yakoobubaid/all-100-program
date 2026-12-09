/*
 * Unit 1 - 10: Evaluation of Arithmetic Expressions
 * Source: PPS CLR Unit-1 (Section 1.13)
 */
#include <stdio.h>

int main() {
    int res1 = 3 / 2 * 4 + 3 / 8 + 3;
    int res2 = (2 + 3) * 4 - 5 - 6 + 2 / 3 + 4;

    printf("3/2*4 + 3/8 + 3              = %d\n", res1);
    printf("(2+3)*4 - 5 - 6 + 2/3 + 4    = %d\n", res2);

    return 0;
}
