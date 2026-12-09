/*
 * Unit 1 - 24: Fahrenheit to Celsius Conversion
 * Topic: Arithmetic Expressions (PPS Unit 1)
 */
#include <stdio.h>

int main() {
    float f, c;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);

    c = (f - 32.0f) * 5.0f / 9.0f;
    printf("%.2f F = %.2f C\n", f, c);
    return 0;
}
