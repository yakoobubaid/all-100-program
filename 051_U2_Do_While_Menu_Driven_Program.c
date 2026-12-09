/*
 * Unit 2 - 11: Program: Menu-Driven Program using do-while
 * Source: PPS CLR Unit-2 (Repetition - The do-while Statement)
 */
#include <stdio.h>

int main() {
    int choice;
    do {
        printf("\n1. Add  2. Subtract  3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printf("Addition selected.\n"); break;
            case 2: printf("Subtraction selected.\n"); break;
            case 3: printf("Exiting...\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 3);

    return 0;
}
