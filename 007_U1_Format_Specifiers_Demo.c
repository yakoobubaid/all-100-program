/*
 * Unit 1 - 07: Format Specifiers in C
 * Source: PPS CLR Unit-1 (Section 1.10.3)
 */
#include <stdio.h>

int main() {
    int age = 20;
    float marks = 85.5f;
    char grade = 'A';
    double pi = 3.141592;
    char name[] = "C Programming";

    printf("Integer (%%d) : %d\n", age);
    printf("Float (%%f)   : %f\n", marks);
    printf("Char (%%c)    : %c\n", grade);
    printf("Double (%%lf) : %lf\n", pi);
    printf("String (%%s)  : %s\n", name);

    return 0;
}
