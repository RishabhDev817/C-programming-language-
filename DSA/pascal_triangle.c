/*
 * Program: Pascal's Triangle Pattern
 * Description: Prints Pascal's triangle of binomial coefficients: C(n, k) = n! / (k! * (n-k)!).
 *              Each number is the sum of the two directly above it.
 *              Calculated iteratively in O(n^2) time and O(1) auxiliary space:
 *              val = val * (row - col) / col
 * Concepts: Binomial coefficients, combinatorics, mathematical patterns, spacing alignment.
 */

#include <stdio.h>

int main() {
    int rows, i, j;

    printf("Enter number of rows for Pascal's Triangle: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    printf("\n--- Pascal's Triangle (%d rows) ---\n\n", rows);

    for (i = 0; i < rows; i++) {
        long long val = 1;

        /* Print leading spaces for triangular alignment */
        for (j = 0; j < rows - i - 1; j++) {
            printf("  ");
        }

        /* Calculate and print binomial coefficients for row i */
        for (j = 0; j <= i; j++) {
            printf("%4lld", val);
            val = val * (i - j) / (j + 1);
        }
        printf("\n");
    }

    return 0;
}

