/*
 * Unit 3 - 08: 1D Array Declaration and Initialization
 * Source: PPS CLR Unit-3 (Section 2.2)
 */
#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50}; /* full initialization */
    int b[5] = {10, 20};             /* partial; rest become 0 */
    int c[] = {1, 2, 3, 4};          /* size decided automatically = 4 */

    printf("Array a: ");
    for (int i = 0; i < 5; i++) printf("%d ", a[i]);
    printf("\nArray b: ");
    for (int i = 0; i < 5; i++) printf("%d ", b[i]);
    printf("\nArray c: ");
    for (int i = 0; i < 4; i++) printf("%d ", c[i]);
    printf("\n");

    return 0;
}
