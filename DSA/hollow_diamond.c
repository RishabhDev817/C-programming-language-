/*
 * Program: Hollow Star Diamond Pattern
 * Description: Prints a hollow diamond outline of stars (*) with empty interior.
 *              Demonstrates boundary condition checks within nested loops.
 * Concepts: 2D coordinate/boundary checks, nested conditionals, symmetry.
 */

#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter number of rows for half hollow diamond: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    printf("\n--- Hollow Star Diamond Pattern (%d rows) ---\n\n", 2 * n - 1);

    /* Upper half of hollow diamond */
    for (i = 1; i <= n; i++) {
        /* Print leading spaces */
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }

        /* Print outline stars and interior spaces */
        for (j = 1; j <= (2 * i - 1); j++) {
            if (j == 1 || j == (2 * i - 1)) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    /* Lower half of hollow diamond */
    for (i = n - 1; i >= 1; i--) {
        /* Print leading spaces */
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }

        /* Print outline stars and interior spaces */
        for (j = 1; j <= (2 * i - 1); j++) {
            if (j == 1 || j == (2 * i - 1)) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}

