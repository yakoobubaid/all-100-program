/*
 * Unit 1 - 20: Area and Circumference of a Circle
 * Topic: Constants & Expressions (PPS Unit 1)
 */
#include <stdio.h>
#define PI 3.14159f

int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Area          = %.2f\n", PI * r * r);
    printf("Circumference = %.2f\n", 2 * PI * r);
    return 0;
}
