/*
 * Unit 2 - 04: Program: if...else
 * Source: PPS CLR Unit-2 (Selection - The if...else Statement)
 */
#include <stdio.h>

int main() {
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 40)
        printf("Result: PASS\n");
    else
        printf("Result: FAIL\n");

    return 0;
}
