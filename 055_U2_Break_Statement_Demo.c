/*
 * Unit 2 - 15: The break Statement
 * Source: PPS CLR Unit-2 (Repetition - The break Statement)
 */
#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 5)
            break;
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
