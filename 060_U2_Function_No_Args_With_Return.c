/*
 * Unit 2 - 20: Function with No Arguments but a Return Value
 * Source: PPS CLR Unit-2 (Functions - Categories of Functions)
 */
#include <stdio.h>

int getValue(void);

int main() {
    int val = getValue();
    printf("Value returned = %d\n", val);
    return 0;
}

int getValue(void) {
    int x;
    printf("Enter an integer: ");
    scanf("%d", &x);
    return x;
}
