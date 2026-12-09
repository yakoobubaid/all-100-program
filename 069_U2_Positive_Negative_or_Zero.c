/*
 * Unit 2 - 29: Check Positive, Negative, or Zero
 * Topic: Selection - else-if Ladder (PPS Unit 2)
 */
#include <stdio.h>

int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n > 0)
        printf("%d is positive.\n", n);
    else if (n < 0)
        printf("%d is negative.\n", n);
    else
        printf("The number is zero.\n");
    return 0;
}
