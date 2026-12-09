/*
 * Unit 2 - 27: static Storage Class
 * Source: PPS CLR Unit-2 (Functions - Storage Classes)
 */
#include <stdio.h>

void counter(void) {
    static int count = 0;
    count++;
    printf("count = %d\n", count);
}

int main() {
    counter(); /* count = 1 */
    counter(); /* count = 2 */
    counter(); /* count = 3 */
    return 0;
}
