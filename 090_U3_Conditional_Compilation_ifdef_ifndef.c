/*
 * Unit 3 - 05: Conditional Compilation (#ifdef and #ifndef)
 * Source: PPS CLR Unit-3 (Section 1.2.3)
 */
#include <stdio.h>
#define DEBUG

int main() {
#ifdef DEBUG
    printf("Debug mode is ON.\n");
#endif

#ifndef RELEASE
    printf("Release mode is NOT defined.\n");
#endif

    return 0;
}
