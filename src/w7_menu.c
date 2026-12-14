/*
- Lab 03 - Week 7: Menu with switch
- Name: Victor Koome Mutwiri
- Reg: ENB/211/0042/25
 */
#include <stdio.h>  /* Standard I/O library for printf and scanf */

/* Input (one per line): a menu letter (char), then a value (double).
- Your three personal letters are in MY_TASKS.md. Upper AND lower case work.
-   letter 1: Celsius -> Fahrenheit   (c * 9 / 5 + 32)
-   letter 2: millimetres -> inches   (mm / 25.4)
-   letter 3: hectares -> acres       (ha * 2.47105)
- Print "Result: <value, 2 decimals>". Any other letter: "Error: invalid choice". */
#include <ctype.h>  /* Character classification/conversion library for toupper */

int main(void) {
    /* Store menu selection and numeric input value */
    char choice = '\0';
    double value = 0.0;

    /* Read menu character (skipping leading whitespace) and numeric value */
    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1) {
        printf("Error: invalid input\n");
        return 1; /* Exit early if either input is malformed */
    }

    /* Hold the converted measurement */
    double result = 0.0;

    /* Convert choice to uppercase safely so both upper and lower case match */
    switch (toupper((unsigned char)choice)) {
        case 'A':
            /* Celsius to Fahrenheit */
            result = value * 9.0 / 5.0 + 32.0;
            break;
        case 'U':
            /* Millimetres to inches */
            result = value / 25.4;
            break;
        case 'M':
            /* Hectares to acres */
            result = value * 2.47105;
            break;
        default:
            /* Reject any menu letter other than A, U, or M (case-insensitive) */
            printf("Error: invalid choice\n");
            return 1;
    }

    /* Print converted value rounded to two decimal places */
    printf("Result: %.2f\n", result);
    return 0; /* Indicate successful execution */
}
