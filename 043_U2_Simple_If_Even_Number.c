/*
 * Unit 2 - 03: Program: Simple if
 * Source: PPS CLR Unit-2 (Selection - The if Statement)
 */
#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 2 == 0)
        printf("%d is even.\n", num);

    printf("End of program.\n");
    return 0;
}
