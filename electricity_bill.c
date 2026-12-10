/*
 * Program: Electricity Bill Slab Calculator
 * Description: Calculates the total electricity bill based on progressive unit
 *              consumption slabs and applies a 20% surcharge if units exceed 250.
 *              Slabs:
 *                - First 50 units:   0.50 / unit
 *                - Next 100 units:   0.75 / unit (51 - 150)
 *                - Next 100 units:   1.20 / unit (151 - 250)
 *                - Above 250 units:  1.50 / unit + 20% surcharge on total
 * Concepts: Multi-branch if-else-if ladder, progressive slab calculation, ternary/if.
 */

#include <stdio.h>

int main(void) {
    double units, bill = 0.0, surcharge = 0.0, total;

    printf("Enter total electricity units consumed: ");
    if (scanf("%lf", &units) != 1 || units < 0) {
        printf("Invalid input. Units cannot be negative.\n");
        return 1;
    }

    if (units <= 50) {
        bill = units * 0.50;
    } else if (units <= 150) {
        bill = (50 * 0.50) + ((units - 50) * 0.75);
    } else if (units <= 250) {
        bill = (50 * 0.50) + (100 * 0.75) + ((units - 150) * 1.20);
    } else {
        bill = (50 * 0.50) + (100 * 0.75) + (100 * 1.20) + ((units - 250) * 1.50);
        surcharge = bill * 0.20;
    }

    total = bill + surcharge;

    printf("\n--- Electricity Bill Summary ---\n");
    printf("Units Consumed : %.2f\n", units);
    printf("Base Charge    : %.2f\n", bill);
    printf("Surcharge      : %.2f\n", surcharge);
    printf("Total Amount   : %.2f\n", total);

    return 0;
}

