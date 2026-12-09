/*
 * Unit 3 - 02: Simple Macro (#define PI) - Area of Circle
 * Source: PPS CLR Unit-3 (Section 1.2.1a)
 */
#include <stdio.h>
#define PI 3.14159

int main() {
    float r = 5.0f, area;
    area = PI * r * r;
    printf("Area = %.2f\n", area);
    return 0;
}
