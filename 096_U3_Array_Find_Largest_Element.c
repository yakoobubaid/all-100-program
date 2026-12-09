/*
 * Unit 3 - 11: Finding the Largest Element in an Array
 * Source: PPS CLR Unit-3 (Section 2.4a)
 */
#include <stdio.h>

int main() {
    int a[100], n, i, big;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    big = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > big)
            big = a[i];
    }

    printf("Largest element = %d\n", big);
    return 0;
}
