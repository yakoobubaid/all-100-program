/*
 * Unit 2 - 43: GCD and LCM Using User-Defined Functions
 * Topic: Modular Programming & Functions (PPS Unit 2)
 */
#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int lcm(int a, int b) {
    return (a / gcd(a, b)) * b;
}

int main() {
    int x, y;
    printf("Enter two positive integers: ");
    scanf("%d %d", &x, &y);

    printf("GCD = %d\n", gcd(x, y));
    printf("LCM = %d\n", lcm(x, y));
    return 0;
}
