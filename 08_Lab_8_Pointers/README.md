# Lab 8 — Pointers, Dynamic Memory & Call by Reference

> **Drive Source Folder:** `[ Lab 8 ]` | **GitHub Manual Section:** `08_Pointers`  
> **Course:** Programming in C Lab (`TEE7300P / 0705210101`) | **Institute:** Symbiosis Institute of Technology, Nagpur  
> **Student:** Manthan V. Dhale (`PRN: 26070521286`) | **Batch:** 2026-30 | **Semester:** I | **Section:** E (E-2)

## Overview
This lab covers pointer mechanics in C—both for dynamic string storage and for returning multiple computed values from a function. Experiment 23 uses an array of `char*` pointers with `malloc`/`free` to stably sort strings by length without copying string contents during swaps. Experiment 24 demonstrates call-by-reference using pointer parameters to compute a circle's area and circumference in a single function call.

## Key Concepts Covered
- Arrays of pointers (`char *strings[MAX_STRINGS]`)
- Dynamic heap allocation with `malloc()` and cleanup with `free()`
- Pointer-swap stable bubble sort by `strlen()`
- Pass-by-address (`&`) and pointer dereferencing (`*`) for multi-value function output

## Experiments Index

| S.No | Experiment Name | Date | Project File | Lab PDF |
| :--- | :--- | :--- | :--- | :--- |
| 23 | Sort Strings by Length using Array of Pointers | 2026-10-28 | `sortByLengths.c` | `Experiment 23.pdf` |
| 24 | Area and Circumference of a Circle using Pointers | 2026-10-28 | `areaPerimeter.c` | `Experiment 24.pdf` |

## Experiment Details

### S.No: 23 — Sort Strings by Length using Array of Pointers
- **Project File:** [`sortByLengths.c`](./sortByLengths.c)
- **Lab PDF:** `Experiment 23.pdf`
- **Date:** 2026-10-28
- **Aim:** Dynamically store `n` strings in an array of pointers, stably sort them in ascending order of length, print the result, and free allocated memory.
- **Sample I/O:** Input: `5` strings (`radha`, `krishna`, `arjuna`, `bheeshma`, `aswathama`) -> Output: `radha`, `arjuna`, `krishna`, `bheeshma`, `aswathama`
- **Compile & Run:** `gcc sortByLengths.c -o sortByLengths && ./sortByLengths`

### S.No: 24 — Area and Circumference of a Circle using Pointers
- **Project File:** [`areaPerimeter.c`](./areaPerimeter.c)
- **Lab PDF:** `Experiment 24.pdf`
- **Date:** 2026-10-28
- **Aim:** Write `area_peri(float r, float *a, float *c)` taking radius by value and area/circumference by pointer (using $\pi = 3.14$), and print both to two decimal places.
- **Sample I/O:** Input: `5` -> Output: `78.50` and `31.40`
- **Compile & Run:** `gcc areaPerimeter.c -o areaPerimeter && ./areaPerimeter`
