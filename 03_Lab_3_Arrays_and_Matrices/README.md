# Lab 3 — 1D Arrays & 2D Matrix Operations

> **Drive Source Folder:** `[ L ab 3 ]` | **GitHub Manual Section:** `05_Arrays_and_Matrices`  
> **Course:** Programming in C Lab (`TEE7300P / 0705210101`) | **Institute:** Symbiosis Institute of Technology, Nagpur  
> **Student:** Manthan V. Dhale (`PRN: 26070521286`) | **Batch:** 2026-30 | **Semester:** I | **Section:** E (E-2)

## Overview
This lab explores contiguous memory collections using 1D and 2D arrays in C. Programs progress from statistical aggregation (mean, variance, standard deviation) and sign-based accumulation over 1D arrays to nested-loop index transformations on 2D matrices (matrix transposition and upper-triangle zero verification for lower triangular matrices).

## Key Concepts Covered
- Variable-length 1D and 2D array traversal with `for` loops
- Two-pass statistical computation (mean, variance, standard deviation via `<math.h>`)
- Conditional accumulation of positive and negative array values
- Row-column index swapping `(i, j) -> (j, i)` for matrix transpose
- Square matrix validation and diagonal-relative indexing (`j > i`)

## Experiments Index

| S.No | Experiment Name | Date | Project File | Lab PDF |
| :--- | :--- | :--- | :--- | :--- |
| 10 | Mean, Variance, and Deviation of an Array | 2026-09-29 | `MeanDevVar.c` | `Experiment 10.pdf` |
| 11 | Array Sum of Positives and Negatives | 2026-09-22 | `Array_Sum_of_Positives_Negatives.c` | `Experiment 11.pdf` |
| 12 | Transpose of a Matrix | 2026-10-13 | `transpose.c` | `Experiment 12.pdf` |
| 13 | Lower Triangular Matrix | 2026-10-13 | `lowertriangularMatrix.c` | `Experiment 13.pdf` |

## Experiment Details

### S.No: 10 — Mean, Variance, and Deviation of an Array
- **Project File:** [`MeanDevVar.c`](./MeanDevVar.c)
- **Lab PDF:** `Experiment 10.pdf`
- **Date:** 2026-09-29
- **Aim:** Store `n` floating-point values in an array and compute their mean, variance, and standard deviation formatted to two decimal places.
- **Sample I/O:** Input: `5` values `12.3 34.3 45.6 21.6 66.6` -> Output: `Mean = 36.08`, `Variance = 360.09`, `Deviation = 18.98`
- **Compile & Run:** `gcc MeanDevVar.c -lm -o MeanDevVar && ./MeanDevVar`

### S.No: 11 — Array Sum of Positives and Negatives
- **Project File:** [`Array_Sum_of_Positives_Negatives.c`](./Array_Sum_of_Positives_Negatives.c)
- **Lab PDF:** `Experiment 11.pdf`
- **Date:** 2026-09-22
- **Aim:** Compute and display the sum of positive integers and the sum of negative integers in a 1D array of size `n`.
- **Sample I/O:** Input: `5` elements `7 6 5 4 3` -> Output: `25` and `0`
- **Compile & Run:** `gcc Array_Sum_of_Positives_Negatives.c -o Array_Sum_of_Positives_Negatives && ./Array_Sum_of_Positives_Negatives`

### S.No: 12 — Transpose of a Matrix
- **Project File:** [`transpose.c`](./transpose.c)
- **Lab PDF:** `Experiment 12.pdf`
- **Date:** 2026-10-13
- **Aim:** Read an `N x N` square matrix of integers and print its transpose by interchanging rows and columns.
- **Sample I/O:** Input: `3` and `1 2 3 / 4 5 6 / 7 8 9` -> Output: `1 4 7 / 2 5 8 / 3 6 9`
- **Compile & Run:** `gcc transpose.c -o transpose && ./transpose`

### S.No: 13 — Lower Triangular Matrix
- **Project File:** [`lowertriangularMatrix.c`](./lowertriangularMatrix.c)
- **Lab PDF:** `Experiment 13.pdf`
- **Date:** 2026-10-13
- **Aim:** Determine whether a given `m x n` matrix is a square lower triangular matrix (all elements above the main diagonal equal to 0).
- **Sample I/O:** Input: `3 3` with `2 0 0 / 1 2 0 / 4 1 2` -> Output: `Lower triangular matrix`
- **Compile & Run:** `gcc lowertriangularMatrix.c -o lowertriangularMatrix && ./lowertriangularMatrix`
