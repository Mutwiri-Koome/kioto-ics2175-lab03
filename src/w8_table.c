/*
- Lab 03 - Week 8: Nested loops
- Name: Victor Koome Mutwiri
- Reg: ENB/211/0042/25
 */
#include <stdio.h> /* Standard I/O library for printf and scanf */

/* Input (one per line): rows, cols. Both must be 1..9, else print
-   Error: invalid size
- Otherwise print one line per row:   Row 1: v v v ...
- where the cell in row r, column c is  r * c + GRID_K  (your personal GRID_K),
- then a final line   Sum: <total of every cell> */

int main(void) {
    /* Constant offset added to each grid cell value */
    const int GRID_K = 2;

    /* Grid dimensions (number of rows and columns) */
    int rows = 0;
    int cols = 0;

    /* Read both dimensions and ensure both parse as integers within 1..9 */
    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &cols) != 1 ||
        rows < 1 || rows > 9 ||
        cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1; /* Exit early if input fails or dimensions are out of range */
    }

    /* Running total across all printed cells */
    int sum = 0;

    /* Outer loop iterates over each row from 1 to rows */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        /* Inner loop computes, prints, and accumulates each column value in row */
        for (int col = 1; col <= cols; col++) {
            int val = row * col + GRID_K;
            printf(" %d", val);
            sum += val;
        }

        /* End the current row with a newline */
        printf("\n");
    }

    /* Print the grand sum of all cells in the grid */
    printf("Sum: %d\n", sum);

    return 0; /* Indicate successful execution */
}
