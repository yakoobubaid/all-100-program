/*
 * Unit 1 - 09: Operator Precedence and Associativity
 * Source: PPS CLR Unit-1 (Section 1.12)
 */
#include <stdio.h>

int main() {
    int expr1 = 5 + 3 * 2;
    int expr2 = 10 - 4 + 2;

    printf("5 + 3 * 2  = %d (multiplication before addition)\n", expr1);
    printf("10 - 4 + 2 = %d (left-to-right associativity)\n", expr2);

    return 0;
}
