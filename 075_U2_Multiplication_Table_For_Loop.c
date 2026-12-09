/*
 * Unit 2 - 35: Multiplication Table Using for Loop
 * Topic: Repetition - for Loop (PPS Unit 2)
 */
#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);
    return 0;
}
