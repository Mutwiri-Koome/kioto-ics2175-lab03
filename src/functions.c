/*
- Lab 03 - Week 9: Functions, scope and recursion
- Name: Victor Koome Mutwiri
- Reg: ENB/211/0042/25
 */
#include <stdio.h>      /* Standard I/O library for putchar */
#include "functions.h"  /* Function declarations and shared constants/macros (such as KIOTO_PI) */

/* Implement every function declared in include/functions.h.
- No main(), no scanf here - the trusted harness calls your functions.
- Personal constants: TICKET_START, TICKET_STEP, FEE_BASE, FEE_HA. */

/* Global constants used by ticket generation and seasonal fee calculations */
const int TICKET_START = 450;
const int TICKET_STEP = 8;
const double FEE_BASE = 1400.0;
const double FEE_HA = 450.0;

/* Compute rectangular plot area from length and width */
double plot_area(double length, double width)
{
    return length * width;
}

/* Compute cylindrical tank volume in litres (pi * r^2 * h in m^3, times 1000 L/m^3) */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* Compute the arithmetic mean of three double values */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Clamp an integer percentage to the inclusive range [0, 100] */
int clamp_pct(int value)
{
    if (value < 0) {
        return 0;
    }
    if (value > 100) {
        return 100;
    }
    return value;
}

/* Compute n! recursively; return -1L for negative inputs */
long factorial(int n)
{
    if (n < 0) {
        return -1L; /* Invalid negative input sentinel */
    }
    if (n <= 1) {
        return 1L;  /* Base case: 0! = 1 and 1! = 1 */
    }
    /* Recursive step: cast n to long before multiplying to reduce overflow risk */
    return (long)n * factorial(n - 1);
}

/* Return sequential ticket numbers starting at TICKET_START and stepping by TICKET_STEP */
int next_ticket(void)
{
    /* Static locals preserve their values across calls while staying scoped to next_ticket */
    static int initialized = 0;
    static int current = 0;

    /* Initialize starting ticket on the first call */
    if (!initialized) {
        current = TICKET_START;
        initialized = 1;
        return current;
    }

    /* Advance to the next ticket number on subsequent calls */
    current += TICKET_STEP;
    return current;
}

/* Compute seasonal fee as a fixed base fee plus per-hectare charge */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print `count` asterisks on a single line followed by a newline */
void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n');
}
