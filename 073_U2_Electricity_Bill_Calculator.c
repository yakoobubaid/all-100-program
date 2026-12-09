/*
 * Unit 2 - 33: Electricity Bill Calculator
 * Topic: else-if Ladder (PPS Unit 2)
 */
#include <stdio.h>

int main() {
    int units;
    float bill;

    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 1.50f;
    else if (units <= 200)
        bill = 100 * 1.50f + (units - 100) * 2.50f;
    else if (units <= 300)
        bill = 100 * 1.50f + 100 * 2.50f + (units - 200) * 4.00f;
    else
        bill = 100 * 1.50f + 100 * 2.50f + 100 * 4.00f + (units - 300) * 6.00f;

    printf("Total Electricity Bill = Rs. %.2f\n", bill);
    return 0;
}
