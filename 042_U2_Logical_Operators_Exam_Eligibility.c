/*
 * Unit 2 - 02: Program: Logical Operators
 * Source: PPS CLR Unit-2 (Selection - Logical Operators)
 */
#include <stdio.h>

int main() {
    int age = 20;
    float marks = 55.0f;

    if (age >= 18 && marks >= 40)
        printf("Eligible to appear for the exam.\n");
    else
        printf("Not eligible.\n");

    return 0;
}
