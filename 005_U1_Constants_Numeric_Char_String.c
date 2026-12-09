/*
 * Unit 1 - 05: Numeric, Character and String Constants
 * Source: PPS CLR Unit-1 (Section 1.9)
 */
#include <stdio.h>

int main() {
    int intConst = 100;
    float realConst = 3.14f;
    double expConst = 2.5e-3;
    char charConst = 'A';
    const char *strConst = "Welcome to C";

    printf("Integer constant     : %d\n", intConst);
    printf("Real constant        : %.2f\n", realConst);
    printf("Exponential constant : %.4lf\n", expConst);
    printf("Character constant   : %c\n", charConst);
    printf("String constant      : %s\n", strConst);

    return 0;
}
