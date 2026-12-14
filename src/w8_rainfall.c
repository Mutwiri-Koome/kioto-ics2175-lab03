/*
- Lab 03 - Week 8: Sentinel-controlled loop
- Name: Victor Koome Mutwiri
- Reg: ENB/211/0042/25
 */
#include <stdio.h> /* Standard I/O library for printf and scanf */

/* Read daily rainfall values (double) until you read your personal SENTINEL.
- A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
- Ignore anything after the sentinel. Print:
-   Days: valid count      Skipped: skipped count
-   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
-   Wet_days: valid days with value >= WET_MM */

int main(void) {
    /* Sentinel termination marker, maximum valid daily rainfall, and wet-day threshold */
    const double SENTINEL = -7.0;
    const double CAP_MM = 180.0;
    const double WET_MM = 5.0;

    /* Counters and accumulators for valid days, skipped values, totals, and maximum */
    int days = 0;
    int skipped = 0;
    int wet_days = 0;
    double total = 0.0;
    double max_val = 0.0;
    double value = 0.0;

    /* Read rainfall readings until EOF or until the sentinel value is encountered */
    while (scanf("%lf", &value) == 1) {
        /* Stop processing input immediately when SENTINEL is read */
        if (value == SENTINEL) {
            break;
        }

        /* Accept only readings within [0.0, CAP_MM]; count all others as skipped */
        if (value >= 0.0 && value <= CAP_MM) {
            /* Set initial maximum on the first valid day, or update if higher */
            if (days == 0 || value > max_val) {
                max_val = value;
            }
            total += value; /* Accumulate total valid rainfall */
            days++;         /* Increment valid day counter */

            /* Count days meeting or exceeding the wet-day threshold */
            if (value >= WET_MM) {
                wet_days++;
            }
        } else {
            skipped++; /* Increment skipped count for out-of-range values */
        }
    }

    /* Avoid division by zero; average is 0.00 when no valid days were recorded */
    double average = (days > 0) ? (total / days) : 0.0;

    /* Print summary statistics */
    printf("Days:     %d\n", days);
    printf("Skipped:  %d\n", skipped);
    printf("Total:    %.2f\n", total);
    printf("Average:  %.2f\n", average);
    printf("Max:      %.2f\n", max_val);
    printf("Wet_days: %d\n", wet_days);

    return 0; /* Indicate successful program execution */
}
