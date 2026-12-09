/*
 * Unit 1 - 22: Compound Interest Calculation
 * Topic: Expressions & math.h (PPS Unit 1)
 */
#include <stdio.h>
#include <math.h>

int main() {
    double p, r, t, amount, ci;
    printf("Enter Principal, Rate (%%), and Time (years): ");
    scanf("%lf %lf %lf", &p, &r, &t);

    amount = p * pow(1.0 + r / 100.0, t);
    ci = amount - p;
    printf("Compound Interest = %.2lf\n", ci);
    printf("Total Amount      = %.2lf\n", amount);
    return 0;
}
