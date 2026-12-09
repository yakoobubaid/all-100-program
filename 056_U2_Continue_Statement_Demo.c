/*
 * Unit 2 - 16: The continue Statement
 * Source: PPS CLR Unit-2 (Repetition - The continue Statement)
 */
#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0)
            continue;
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
