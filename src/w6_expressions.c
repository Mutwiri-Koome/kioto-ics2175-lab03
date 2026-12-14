/*
- Lab 03 - Week 6: Operators and expressions
- Name: Victor Koome Mutwiri
- Reg: ENB/211/0042/25
 */
#include <stdio.h> /* Standard I/O library for printf and scanf */

/* Input (one per line): seeds_kg (int), fert_bags (int), labour_hours (double).
- Your personal constants: SEED_PRICE, FERT_PRICE, LABOUR_RATE, PACK_KG.
- Print (money with 2 decimals):
-   Seed_cost, Fert_cost, Labour_cost, Subtotal,
-   VAT (16% of Subtotal), Total (Subtotal + VAT),
-   Packs (seeds_kg / PACK_KG), Spare_kg (seeds_kg % PACK_KG)
- Build the Subtotal with a compound assignment such as  subtotal += ... */

int main(void) {
    /* Pricing, pack size, and tax constants */
    const double SEED_PRICE = 52.0;
    const double FERT_PRICE = 1300.0;
    const double LABOUR_RATE = 55.0;
    const int PACK_KG = 10;
    const double VAT_RATE = 0.16;

    /* Input variables for seed weight, fertiliser bags, and labour hours */
    int seeds_kg = 0;
    int fert_bags = 0;
    double labour_hours = 0.0;

    /* Read all three values and ensure none are negative or malformed */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0) {
        printf("Error: invalid input\n");
        return 1; /* Exit early on invalid or negative input */
    }

    /* Calculate individual item costs */
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    /* Accumulate subtotal using compound addition assignments */
    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Compute VAT and final total */
    double vat = subtotal * VAT_RATE;
    double total = subtotal + vat;

    /* Compute full seed packs and remaining loose kilograms */
    int packs = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;

    /* Print formatted outputs */
    printf("Seed_cost:   %.2f\n", seed_cost);
    printf("Fert_cost:   %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal:    %.2f\n", subtotal);
    printf("VAT:         %.2f\n", vat);
    printf("Total:       %.2f\n", total);
    printf("Packs:       %d\n", packs);
    printf("Spare_kg:    %d\n", spare_kg);

    return 0; /* Indicate successful execution */
}
