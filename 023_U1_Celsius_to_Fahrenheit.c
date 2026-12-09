/*
 * Unit 1 - 23: Celsius to Fahrenheit Conversion
 * Topic: Arithmetic Expressions (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    float c, f;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);

    f = (c * 9.0f / 5.0f) + 32.0f;
    printf("%.2f C = %.2f F\n", c, f);
    return 0;
}
