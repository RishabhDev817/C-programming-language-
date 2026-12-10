/*
 * Program: Leap Year Checker
 * Description: Determines whether a given year is a leap year using
 *              Gregorian calendar rules via compound conditional logic.
 * Concepts: Logical AND (&&), Logical OR (||), Modulo (%), if-else, input validation.
 */

#include <stdio.h>

int main(void) {
    int year;

    printf("Enter a year (positive integer): ");
    if (scanf("%d", &year) != 1 || year <= 0) {
        printf("Invalid input. Please enter a positive integer year.\n");
        return 1;
    }

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("%d is a Leap Year.\n", year);
    } else {
        printf("%d is NOT a Leap Year.\n", year);
    }

    return 0;
}

