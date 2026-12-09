/*
 * Unit 2 - 28: auto, register Storage Classes and const Qualifier
 * Source: PPS CLR Unit-2 (Functions - Storage Classes & Type Qualifiers)
 */
#include <stdio.h>

int main() {
    auto int x = 10;
    register int i;
    const float PI = 3.14159f;

    printf("auto x = %d\n", x);
    printf("const PI = %.5f\n", PI);
    printf("register loop counter: ");
    for (i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
