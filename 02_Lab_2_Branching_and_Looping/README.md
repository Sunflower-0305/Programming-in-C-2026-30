# Lab 2 — Branching & Looping Statements

> **Drive Source Folder:** `[ L ab 2 ]` | **GitHub Manual Section:** `03_Branching_Statements / 04_Looping_Statements`  
> **Course:** Programming in C Lab (`TEE7300P / 0705210101`) | **Institute:** Symbiosis Institute of Technology, Nagpur  
> **Student:** Manthan V. Dhale (`PRN: 26070521286`) | **Batch:** 2026-30 | **Semester:** I | **Section:** E (E-2)

## Overview
This lab covers control flow in C through conditional branching (`if-else`, `else-if` ladders, `switch-case` with fall-through cases) and iterative digit processing (`while` loops). Practicals range from menu-style weekday/month lookups and inclusive boundary validation to quadratic discriminant analysis (real vs. complex roots) and 5-digit input validation with digit summation.

## Key Concepts Covered
- Multi-way branching with `switch-case`, `break`, and `default`
- Grouped case fall-through for shared logic (days per month)
- Inclusive range checking with compound `if-else` conditions
- Floating-point math with `<math.h>` (`sqrt`) and discriminant classification
- Input constraint validation and `while`-loop digit extraction (`% 10`, `/ 10`)

## Experiments Index

| S.No | Experiment Name | Date | Project File | Lab PDF |
| :--- | :--- | :--- | :--- | :--- |
| 5 | Weekday Number Using Switch-Case | 2026-10-13 | `Weekday.c` | `Experiment 5.pdf` |
| 6 | Check Whether a Given Input Integer is in Between Two Values x and y. | 2026-09-08 | `between.c` | `Experiment 6.pdf` |
| 7 | Roots and Nature of Quadratic Equation | 2026-10-13 | `quad.c` | `Experiment 7.pdf` |
| 8 | Number of Days in the Month using switch | 2026-10-13 | `Divisibility.c` | `Experiment 8.pdf` |
| 9 | Sum of Digits of a Five Digit Number | 2026-10-13 | `sum.c` | `Experiment 9.pdf` |

## Experiment Details

### S.No: 5 — Weekday Number Using Switch-Case
- **Project File:** [`Weekday.c`](./Weekday.c)
- **Lab PDF:** `Experiment 5.pdf`
- **Date:** 2026-10-13
- **Aim:** Read a weekday number (0 = Sunday through 6 = Saturday) and display the corresponding weekday name using `switch-case`, or `Invalid weekday number` otherwise.
- **Sample I/O:** Input: `6` -> Output: `Saturday`; Input: `9` -> Output: `Invalid weekday number`
- **Compile & Run:** `gcc Weekday.c -o Weekday && ./Weekday`

### S.No: 6 — Check Whether a Given Input Integer is in Between Two Values x and y.
- **Project File:** [`between.c`](./between.c)
- **Lab PDF:** `Experiment 6.pdf`
- **Date:** 2026-09-08
- **Aim:** Check whether an input integer `num` lies within the inclusive bounds `[x, y]`.
- **Sample I/O:** Input: `x=8, y=100, num=16` -> Output: `16 is in between 8 and 100`
- **Compile & Run:** `gcc between.c -o between && ./between`

### S.No: 7 — Roots and Nature of Quadratic Equation
- **Project File:** [`quad.c`](./quad.c)
- **Lab PDF:** `Experiment 7.pdf`
- **Date:** 2026-10-13
- **Aim:** Compute the discriminant $D = b^2 - 4ac$ for coefficients $a, b, c$ and display real-distinct, real-equal, or complex conjugate roots formatted to two decimal places.
- **Sample I/O:** Input: `1 5 6` -> Output: `root1 = -2.00 and root2 = -3.00`; Input: `1 4 4` -> Output: `root1 = root2 = -2.00`
- **Compile & Run:** `gcc quad.c -lm -o quad && ./quad`

### S.No: 8 — Number of Days in the Month using switch
- **Project File:** [`Divisibility.c`](./Divisibility.c)
- **Lab PDF:** `Experiment 8.pdf`
- **Date:** 2026-10-13
- **Aim:** Read a month number (1–12) and print the number of days in that month using a `switch` statement. *(Note: Preserves original project filename `Divisibility.c` from Experiment 8 PDF.)*
- **Sample I/O:** Input: `9` -> Output: `30 days`; Input: `2` -> Output: `28 or 29 days`; Input: `13` -> Output: `Invalid month number`
- **Compile & Run:** `gcc Divisibility.c -o Divisibility && ./Divisibility`

### S.No: 9 — Sum of Digits of a Five Digit Number
- **Project File:** [`sum.c`](./sum.c)
- **Lab PDF:** `Experiment 9.pdf`
- **Date:** 2026-10-13
- **Aim:** Validate that an input integer has exactly 5 digits (`10000 <= n <= 99999`) and print the sum of its digits, or `Invalid input` otherwise.
- **Sample I/O:** Input: `10564` -> Output: `16`; Input: `1001` -> Output: `Invalid input`
- **Compile & Run:** `gcc sum.c -o sum && ./sum`
