/*
 * Program: Star Diamond Pattern (Full Pyramid & Inverted Pyramid)
 * Description: Prints a symmetrical diamond pattern composed of asterisks (*).
 *              Consists of an upper half pyramid and an inverted lower half pyramid.
 * Concepts: Nested loops, leading space calculation, symmetry logic.
 */

#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter number of rows for half-diamond (height of upper pyramid): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    printf("\n--- Star Diamond Pattern (%d rows) ---\n\n", 2 * n - 1);

    /* Upper half of the diamond (including center row) */
    for (i = 1; i <= n; i++) {
        /* Print leading spaces */
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        /* Print stars */
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }

    /* Lower half of the diamond (inverted pyramid) */
    for (i = n - 1; i >= 1; i--) {
        /* Print leading spaces */
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        /* Print stars */
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

