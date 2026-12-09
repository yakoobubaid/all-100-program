/*
 * Unit 2 - 17: The goto Statement
 * Source: PPS CLR Unit-2 (Repetition - The goto Statement)
 */
#include <stdio.h>

int main() {
    int i = 1;

start:
    if (i > 5)
        goto end;
    printf("%d ", i);
    i++;
    goto start;

end:
    printf("\nLoop finished using goto.\n");
    return 0;
}
