/*
- Lab 03 - Week 5: Variables, constants and conversion
- Name: Victor Koome Mutwiri
- Reg: ENB/211/0042/25
 */
#include <stdio.h> /* Standard I/O library for printf and scanf */

/* TODO 1: declare PLOT_HA (your personal value, see MY_TASKS.md) as a constant.
- TODO 2: read rainfall in mm (double); validate the scanf result.
- TODO 3: print three lines, each with 2 decimals:
-         Volume_m3: <mm * PLOT_HA * 10>
-         Litres:    <volume_m3 * 1000>
-         Inches:    <mm / 25.4>
- On bad input print "Error: invalid input" and stop. */

int main(void)
{
    /* Constant plot area in hectares */
    const double PLOT_HA = 4.3;

    /* Store rainfall depth in millimetres */
    double mm = 0.0;

    /* Read a double; scanf returns 1 when a valid number is matched */
    if (scanf("%lf", &mm) != 1) {
        printf("Error: invalid input\n");
        return 1; /* Exit early with a non-zero status on invalid input */
    }

    /* Convert rainfall (mm) over PLOT_HA into cubic metres (1 mm over 1 ha = 10 m^3) */
    double volume_m3 = mm * PLOT_HA * 10.0;

    /* Convert cubic metres to litres (1 m^3 = 1,000 litres) */
    double litres = volume_m3 * 1000.0;

    /* Convert rainfall from millimetres to inches (1 inch = 25.4 mm) */
    double inches = mm / 25.4;

    /* Print each calculated value formatted to two decimal places */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres:    %.2f\n", litres);
    printf("Inches:    %.2f\n", inches);

    return 0; /* Indicate successful execution */
}
