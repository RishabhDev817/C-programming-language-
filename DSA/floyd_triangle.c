/*
 * Program: Floyd's Triangle Pattern
 * Description: Prints consecutive natural numbers arranged in a right-angled triangle.
 *              Row 1 has 1 number, row 2 has 2 numbers, and row n has n numbers.
 * Concepts: Running counters, triangle boundary conditions, formatted tabular output.
 */

#include <stdio.h>

int main() {
    int rows, i, j;
    int count = 1;

    printf("Enter number of rows for Floyd's Triangle: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    printf("\n--- Floyd's Triangle (%d rows) ---\n\n", rows);

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("%4d", count);
            count++;
        }
        printf("\n");
    }

    return 0;
}

