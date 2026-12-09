/*
 * Unit 3 - 09: Read n Numbers into an Array and Display Them
 * Source: PPS CLR Unit-3 (Section 2.2)
 */
#include <stdio.h>

int main() {
    int arr[50], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Array elements are: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
