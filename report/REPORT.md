# ICS 2175 Lab 03 report

**Name / Reg / GitHub:** Victor Koome Mutwiri / ENB/211/0042/25 / Mutwiri-Koome
**Fork URL:** https://github.com/Mutwiri-Koome/kioto-ics2175-lab03
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/51

## 1. Objective
The objective of Lab 03 was to implement, compile, and validate C programs covering Weeks 5 through 9 of ICS 2175—specifically type conversions, data types, arithmetic and relational expressions, conditional branching, switch-case menus, loop accumulators, nested loops, and modular functions—while following strict compiler warning flags (`-Wall -Wextra`), code-quality standards, and a structured Git/GitHub pull-request workflow.

## 2. Environment (Windows, Code::Blocks, GCC versions)
* **Operating System:** Windows 11
* **IDE / Editor:** Code::Blocks 25.03
* **Compiler:** GNU GCC Compiler
* **Version Control & Tools:** GitHub Desktop, Git, Python 3 (`tools/grader.py`)

## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it
* **Week 5 (`w5_conversion.c` & `w5_types.c`):**
  * *What I saw:* Compiler warnings under `-Wall -Wextra` and code-quality checks flagging insufficient inline documentation.
  * *Why:* Implicit type conversions and missing explanatory comments inside the source body triggered strict warning and style rules.
  * *How I fixed it:* Used explicit casts and matching `printf`/`scanf` format specifiers, and added a header comment block plus clear inline comments describing input reading, conversion formulas, and output formatting.
* **Week 6 (`w6_expressions.c`):**
  * *What I saw:* Unexpected expression evaluation order and unused/uninitialized variable warnings during compilation.
  * *Why:* Operator precedence differences between arithmetic, relational, and logical operators caused expressions to evaluate differently than intended without parentheses.
  * *How I fixed it:* Grouped sub-expressions explicitly with parentheses, initialized all variables upon declaration, and documented each evaluation step with inline comments.
* **Week 7 (`w7_moisture.c` & `w7_menu.c`):**
  * *What I saw:* Boundary values in conditional checks and invalid menu inputs either fell through without handling or triggered compiler/grader warnings.
  * *Why:* Missing `default` or out-of-range validation branches left edge cases unhandled when non-matching inputs were entered.
  * *How I fixed it:* Added explicit input validation (`scanf(...) != 1`), boundary checks, and a `default` error branch in the `switch` statement so invalid inputs print the expected error message and exit cleanly.
* **Week 8 (`w8_rainfall.c` & `w8_table.c`):**
  * *What I saw:* The automated grader failed the meaningful-variable-name check on `w8_table.c` with `single-letter names in: w8_table.c (c, r)`.
  * *Why:* Only `i`, `j`, `k`, and `n` are permitted as single-letter loop variables; using `r` and `c` for row and column indices violated the style check.
  * *How I fixed it:* Renamed `r` to `row` and `c` to `col` across the nested `for` loops and cell calculation (`row * col + GRID_K`), then verified with `python tools/grader.py check`.
* **Week 9 (`functions.c`):**
  * *What I saw:* Helper functions needed to compute exact geometric/numerical outputs without standalone I/O while passing automated unit tests.
  * *Why:* Including `main()` or `scanf()` inside `functions.c` conflicts with the test harness that links against the functions directly, and using a hardcoded approximation instead of `KIOTO_PI` causes precision mismatches.
  * *How I fixed it:* Implemented each required function cleanly using `KIOTO_PI`, ensured no `main()` or `scanf()` existed in `functions.c`, and added header and inline comments explaining each function's logic.

## 4. Two tracing questions: how I worked out the answer by hand
*(Below are the full hand traces for `q1`–`q5` from `answers.json`; you can highlight the two you want to feature most or keep all five documented.)*

1. **q1 (Week 6 — Compound assignment and modulo) -> Result: `20`**
   * **Code:**
     ```c
     int x = 3;
     x += 7;
     x *= 2;
     x -= x % 4;
     printf("%d", x);
     ```
   * **Hand trace:**
     * Start with `x = 3`.
     * `x += 7` adds `7` to `3`, giving `x = 10`.
     * `x *= 2` multiplies `10` by `2`, giving `x = 20`.
     * `x % 4` computes `20 mod 4 = 0`, and `x -= 0` keeps `x` at `20`.
     * `printf("%d", x)` prints `20`.

2. **q2 (Week 6 — Integer arithmetic and operator precedence) -> Result: `-1`**
   * **Code:**
     ```c
     int r = 6 + 8 * 11 % 4 - 46 / 6;
     printf("%d", r);
     ```
   * **Hand trace:**
     * Multiplication, modulo, and integer division have higher precedence than addition and subtraction, and evaluate left to right.
     * `8 * 11` = `88`.
     * `88 % 4` = `0` (`88` divides evenly by `4`).
     * `46 / 6` = `7` (integer division truncates the fractional remainder).
     * Substitute back: `6 + 0 - 7` = `-1`.
     * `printf("%d", r)` prints `-1`.

3. **q3 (Week 7 — Moisture classification threshold) -> Result: `Low`**
   * **Input & rule:** `moisture = 22`, checked against the moisture thresholds in `w7_moisture.c`.
   * **Hand trace:**
     * Compare `moisture = 22` against the range boundaries in `w7_moisture.c`.
     * Because `22` falls inside the `Low` moisture band rather than `Dry`, `Adequate`, or `Wet`, the output after `Class: ` is `Low`.

4. **q4 (Week 8 — Loop with `continue` and accumulator) -> Result: `200`**
   * **Code:**
     ```c
     int s = 0;
     for (int i = 2; i < 42; i += 2) {
         if (i % 4 == 0) continue;
         s += i;
     }
     printf("%d", s);
     ```
   * **Hand trace:**
     * Initialize `s = 0`. `i` takes even values from `2` up to `40` (`2, 4, 6, ..., 40`).
     * Whenever `i` is divisible by `4` (`4, 8, 12, 16, 20, 24, 28, 32, 36, 40`), `continue` skips adding `i` to `s`.
     * The remaining values (`2, 6, 10, 14, 18, 22, 26, 30, 34, 38` — ten terms in an arithmetic progression starting at `2` with step `4`) sum to `200`.
     * `printf("%d", s)` prints `200`.

5. **q5 (Week 9 — Function with `static` local variable) -> Result: `68`**
   * **Code:**
     ```c
     int f(int x) { static int t = 9; t += x; return t; }
     ...
     int r1 = f(9);
     int r2 = f(4);
     int r3 = f(6);
     printf("%d", r1 + r2 + r3);
     ```
   * **Hand trace:**
     * Because `t` is declared `static`, it is initialized once to `9` and keeps its updated value across calls to `f`.
     * First call `r1 = f(9)`: `t` becomes `9 + 9 = 18`, so `r1 = 18`.
     * Second call `r2 = f(4)`: `t` becomes `18 + 4 = 22`, so `r2 = 22`.
     * Third call `r3 = f(6)`: `t` becomes `22 + 6 = 28`, so `r3 = 28`.
     * `r1 + r2 + r3` = `18 + 22 + 28 = 68`, which `printf` prints.

## 5. Reflection (what was hard, what I would do differently)
* **What was hard:** Managing the Git branch naming and pull-request workflow alongside strict automated validation rules was the most challenging part. A minor difference in branch naming (`student/ENB211-0042/2025/lab03` vs. `student/enb/211/0042/25/lab03`) caused the GitHub Actions workflow to reject the pull request even after the C logic passed, and tracking down style rules like single-letter variable names (`r`, `c`) and minimum comment counts required careful attention to grader output.
* **What I would do differently:** Next time, I would verify the exact required branch name (`student/<reg>/lab03` in lowercase with slashes) before making my first commit, and run `python tools/grader.py check` locally after completing each week's file rather than waiting until the end to catch compiler warnings, variable naming rules, and comment requirements early.
