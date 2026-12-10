/*
 * Program: Palindromic Number Pyramid Pattern
 * Description: Prints a symmetrical pyramid where numbers increase from 1 to row index,
 *              and then decrease back down to 1 (e.g. 1 2 3 2 1).
 * Concepts: Number symmetry, ascending/descending loop counters, pyramid alignment.
 */

#include <stdio.h>

int main() {
    int rows, i, j;

    printf("Enter number of rows for Palindromic Number Pyramid: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    printf("\n--- Palindromic Number Pyramid (%d rows) ---\n\n", rows);

    for (i = 1; i <= rows; i++) {
        /* Print leading spaces */
        for (j = 1; j <= rows - i; j++) {
            printf("  ");
        }

        /* Print ascending numbers from 1 to i */
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        /* Print descending numbers from i-1 down to 1 */
        for (j = i - 1; j >= 1; j--) {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}

