/*
- Lab 03 - Week 7: Selection with if / else-if
- Name: Victor Koome Mutwiri
- Reg: ENB/211/0042/25
 */
#include <stdio.h> /* Standard I/O library for printf and scanf */

/* Input (one per line): moisture percent (int), temperature in C (int).
- Outside 0..100 print "Error: out of range" and nothing else.
- Otherwise print
-   Class:    Dry      if moisture <  T_DRY
-             Low      if moisture <  T_LOW
-             Adequate if moisture <  T_ADEQ
-             Wet      otherwise
-   Irrigate: Yes if Dry, or Low AND temperature >= TEMP_MIN; otherwise No */

int main(void) {
    /* Threshold constants for soil moisture bands and minimum irrigation temperature */
    const int T_DRY = 22;
    const int T_LOW = 36;
    const int T_ADEQ = 55;
    const int TEMP_MIN = 30;

    /* Variables to store soil moisture percentage and temperature in Celsius */
    int moisture = 0;
    int temp_c = 0;

    /* Read both integer inputs and verify that both were parsed successfully */
    if (scanf("%d", &moisture) != 1 || scanf("%d", &temp_c) != 1) {
        printf("Error: invalid input\n");
        return 1; /* Exit early on malformed or missing input */
    }

    /* Validate that moisture percentage falls within 0 to 100 inclusive */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1; /* Exit early when moisture is outside the valid range */
    }

    /* Classify moisture from lowest to highest threshold using if / else-if */
    const char *moisture_class = NULL;
    if (moisture < T_DRY) {
        moisture_class = "Dry";
    } else if (moisture < T_LOW) {
        moisture_class = "Low";
    } else if (moisture < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    /* Irrigate if Dry, or if Low and temperature is at least TEMP_MIN */
    int irrigate = (moisture < T_DRY) || (moisture < T_LOW && temp_c >= TEMP_MIN);

    /* Print the moisture class and irrigation decision */
    printf("Class:    %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0; /* Indicate successful program execution */
}
