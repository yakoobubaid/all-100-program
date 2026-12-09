/*
 * Unit 3 - 04: File Inclusion using User-Defined Header File
 * Source: PPS CLR Unit-3 (Section 1.2.2)
 */
#include <stdio.h>
#include "myheader.h"

int main() {
    printf("Area = %.2f\n", area_circle(5.0f));
    return 0;
}
