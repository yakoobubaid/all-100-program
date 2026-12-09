/*
 * Unit 1 - 21: Simple Interest Calculation
 * Topic: Arithmetic Expressions (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    float p, r, t, si;
    printf("Enter Principal, Rate, and Time: ");
    scanf("%f %f %f", &p, &r, &t);

    si = (p * r * t) / 100.0f;
    printf("Simple Interest = %.2f\n", si);
    return 0;
}
