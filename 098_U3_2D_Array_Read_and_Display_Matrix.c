/*
 * Unit 3 - 13: Read and Display a 2-D Array using Nested Loops
 * Source: PPS CLR Unit-3 (Section 2.5)
 */
#include <stdio.h>

int main() {
    int a[3][3], i, j;

    printf("Enter 9 elements: ");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    return 0;
}
