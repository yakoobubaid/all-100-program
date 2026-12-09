/*
 * Unit 3 - 12: Reversing an Array
 * Source: PPS CLR Unit-3 (Section 2.4b)
 */
#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50}, i, temp;

    for (i = 0; i < 5 / 2; i++) {
        temp = a[i];
        a[i] = a[4 - i];
        a[4 - i] = temp;
    }

    for (i = 0; i < 5; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}
