# Lab 6 — Structures in C (`struct`)

> **Drive Source Folder:** `[ Lab 6 ]` | **GitHub Manual Section:** `10_Practical_Programs (Structures)`  
> **Course:** Programming in C Lab (`TEE7300P / 0705210101`) | **Institute:** Symbiosis Institute of Technology, Nagpur  
> **Student:** Manthan V. Dhale (`PRN: 26070521286`) | **Batch:** 2026-30 | **Semester:** I | **Section:** E (E-2)

## Overview
This lab introduces composite user-defined data types via `struct`. Practicals demonstrate bundling heterogeneous fields (feet/inches measurements and student academic records), normalizing compound units, passing structure fields to helper functions, and formatting structured transcript output.

## Key Concepts Covered
- Defining and instantiating `struct` data types
- Accessing structure members with the dot (`.`) operator
- Unit carry-over normalization (`12.0 inches = 1 foot`)
- Reading strings with spaces via `fgets()` into `struct` character arrays
- Combining `struct` records with computation and classification functions

## Experiments Index

| S.No | Experiment Name | Date | Project File | Lab PDF |
| :--- | :--- | :--- | :--- | :--- |
| 19 | Distance Addition Calculation | 2026-10-27 | `Distance.c` | `Experiment 19.pdf` |
| 20 | CGPA Using Structure | 2026-10-27 | `structureCGPA.c` | `Experiment 20.pdf` |

## Experiment Details

### S.No: 19 — Distance Addition Calculation
- **Project File:** [`Distance.c`](./Distance.c)
- **Lab PDF:** `Experiment 19.pdf`
- **Date:** 2026-10-27
- **Aim:** Use a `struct Distance` (feet and inches) to add two distance inputs and convert excess inches (>= 12.0) into feet.
- **Sample I/O:** Input: `34 ft 2.4 in` and `23 ft 8.6 in` -> Output: `Sum of distances = 57'-11.0"`
- **Compile & Run:** `gcc Distance.c -o Distance && ./Distance`

### S.No: 20 — CGPA Using Structure
- **Project File:** [`structureCGPA.c`](./structureCGPA.c)
- **Lab PDF:** `Experiment 20.pdf`
- **Date:** 2026-10-27
- **Aim:** Store student name and 5 subject marks in `struct Student`, compute CGPA on a 5.0 scale, and print the academic transcript and class.
- **Sample I/O:** Input: `Alice Smith` and `85 78 92 88 80` -> Output: `CGPA: 4.23`, `Class: Second Class`
- **Compile & Run:** `gcc structureCGPA.c -o structureCGPA && ./structureCGPA`
