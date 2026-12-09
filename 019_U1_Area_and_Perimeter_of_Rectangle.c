/*
 * Unit 1 - 19: Area and Perimeter of a Rectangle
 * Topic: Expressions & I/O (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    float length, width;
    printf("Enter length and width: ");
    scanf("%f %f", &length, &width);

    printf("Area      = %.2f\n", length * width);
    printf("Perimeter = %.2f\n", 2 * (length + width));
    return 0;
}
