/*
- Lab 03 - Week 5: Data types, casting and validation
- Name: Victor Koome Mutwiri
- Reg: ENB/211/0042/25
 */
#include <stdio.h> /* Standard I/O library for printf and scanf */

/* Input (one per line): total_kg (int), bag_count (int), crop_code (char).
- Valid when total_kg >= 0 and bag_count > 0, otherwise print
-   Error: invalid input
- and print nothing else.  Valid output, one per line:
-   Average_int:  total_kg / bag_count            (integer division)
-   Average_real: same, using a (double) cast, 2 decimals
-   Remainder:    total_kg % bag_count
-   Bags_needed:  bags of BAG_KG needed, rounded UP (your personal BAG_KG)
-   Ascii:        numeric code of crop_code
-   Next:         the character after crop_code */

int main(void) {
    /* Maximum weight capacity of one bag in kilograms */
    const int BAG_KG = 50;

    /* Input variables for total weight, bag count, and crop character code */
    int total_kg = 0;
    int bag_count = 0;
    char crop_code = '\0';

    /* Parse all three inputs and enforce domain constraints in a single check */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 || /* Leading space consumes leftover whitespace/newlines */
        total_kg < 0 ||
        bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1; /* Exit early on malformed input or invalid range */
    }

    /* Truncating integer division for average weight per bag */
    int avg_int = total_kg / bag_count;

    /* Explicit cast to double for floating-point average weight per bag */
    double avg_real = (double)total_kg / bag_count;

    /* Remainder weight after dividing total_kg by bag_count */
    int remainder = total_kg % bag_count;

    /* Ceiling division by BAG_KG (0 when total_kg is 0) */
    int bags_needed = (total_kg == 0) ? 0 : (total_kg + BAG_KG - 1) / BAG_KG;

    /* Convert through unsigned char to preserve non-negative character code */
    int ascii_val = (unsigned char)crop_code;

    /* Compute the next character in sequence */
    char next_char = (char)(crop_code + 1);

    /* Print all six required output lines */
    printf("Average_int:  %d\n", avg_int);
    printf("Average_real: %.2f\n", avg_real);
    printf("Remainder:    %d\n", remainder);
    printf("Bags_needed:  %d\n", bags_needed);
    printf("Ascii:        %d\n", ascii_val);
    printf("Next:         %c\n", next_char);

    return 0; /* Indicate successful completion */
}
