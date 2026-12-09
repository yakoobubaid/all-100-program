/*
 * Unit 3 - 10: Passing an Array to a Function to Find the Sum
 * Source: PPS CLR Unit-3 (Section 2.3)
 */
#include <stdio.h>

int sum(int a[], int n) {
    int i, total = 0;
    for (i = 0; i < n; i++)
        total = total + a[i];
    return total;
}

int main() {
    int num[5] = {10, 20, 30, 40, 50};
    printf("Sum = %d\n", sum(num, 5));
    return 0;
}
