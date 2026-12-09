/*
 * Unit 3 - 03: Macro with Arguments - Volume of Cube
 * Source: PPS CLR Unit-3 (Section 1.2.1b)
 */
#include <stdio.h>
#define CUBE(x) ((x) * (x) * (x))

int main() {
    int side = 3, volume;
    volume = CUBE(side);
    printf("Volume = %d\n", volume);
    return 0;
}
