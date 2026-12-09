/*
 * Unit 1 - 29: Sum and Average of Three Numbers
 * Topic: Expressions & Type Casting (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    int a, b, c, sum;
    float avg;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    sum = a + b + c;
    avg = (float)sum / 3.0f;

    printf("Sum     = %d\n", sum);
    printf("Average = %.2f\n", avg);
    return 0;
}
