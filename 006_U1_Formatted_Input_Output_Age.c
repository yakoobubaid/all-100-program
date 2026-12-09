/*
 * Unit 1 - 06: Formatted Input and Output using scanf() and printf()
 * Source: PPS CLR Unit-1 (Section 1.10.2)
 */
#include <stdio.h>

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Your age is %d\n", age);
    return 0;
}
