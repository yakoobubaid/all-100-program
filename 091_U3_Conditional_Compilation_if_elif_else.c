/*
 * Unit 3 - 06: Conditional Compilation (#if, #elif, #else, #endif)
 * Source: PPS CLR Unit-3 (Section 1.2.3)
 */
#include <stdio.h>
#define LEVEL 2

int main() {
#if LEVEL == 1
    printf("Level 1 selected.\n");
#elif LEVEL == 2
    printf("Level 2 selected.\n");
#else
    printf("Default level selected.\n");
#endif
    return 0;
}
