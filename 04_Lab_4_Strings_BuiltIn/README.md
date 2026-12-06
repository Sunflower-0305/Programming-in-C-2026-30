# Lab 4 — String Manipulation with `<string.h>` Built-in Functions

> **Drive Source Folder:** `[ L ab 4 ]` | **GitHub Manual Section:** `06_Strings`  
> **Course:** Programming in C Lab (`TEE7300P / 0705210101`) | **Institute:** Symbiosis Institute of Technology, Nagpur  
> **Student:** Manthan V. Dhale (`PRN: 26070521286`) | **Batch:** 2026-30 | **Semester:** I | **Section:** E (E-2)

## Overview
This lab introduces null-terminated character arrays and standard library string functions from `<string.h>`. Each practical isolates a core operation—concatenation (`strcat`), copying (`strcpy`), and lexicographical comparison (`strcmp`)—while highlighting single-word vs. whitespace-inclusive string input.

## Key Concepts Covered
- Null-terminated character arrays (`char str[100]`)
- String concatenation using `strcat()`
- Full-line input via scanset (`%[^\n]`) and copying with `strcpy()`
- Lexicographical ordering and return-sign interpretation of `strcmp()`

## Experiments Index

| S.No | Experiment Name | Date | Project File | Lab PDF |
| :--- | :--- | :--- | :--- | :--- |
| 14 | Usage of strcat() function | 2026-10-06 | `Concat.c` | `Experiment 14.pdf` |
| 15 | Usage of strcpy() function | 2026-10-06 | `Copy.c` | `Experiment 15.pdf` |
| 16 | Usage of strcmp() Function | 2026-10-06 | `Compare.c` | `Experiment 16.pdf` |

## Experiment Details

### S.No: 14 — Usage of strcat() function
- **Project File:** [`Concat.c`](./Concat.c)
- **Lab PDF:** `Experiment 14.pdf`
- **Date:** 2026-10-06
- **Aim:** Read two strings from the user and concatenate them using the built-in `strcat()` function.
- **Sample I/O:** Input: `race` and `car` -> Output: `racecar`
- **Compile & Run:** `gcc Concat.c -o Concat && ./Concat`

### S.No: 15 — Usage of strcpy() function
- **Project File:** [`Copy.c`](./Copy.c)
- **Lab PDF:** `Experiment 15.pdf`
- **Date:** 2026-10-06
- **Aim:** Read a string (including spaces) and copy it into a destination buffer using `strcpy()`.
- **Sample I/O:** Input: `Hello World` -> Output: `Hello World`
- **Compile & Run:** `gcc Copy.c -o Copy && ./Copy`

### S.No: 16 — Usage of strcmp() Function
- **Project File:** [`Compare.c`](./Compare.c)
- **Lab PDF:** `Experiment 16.pdf`
- **Date:** 2026-10-06
- **Aim:** Compare two input strings lexicographically using `strcmp()` and report whether they are equal, less than, or greater than.
- **Sample I/O:** Input: `Hello` and `World` -> Output: `str1 is less than str2`; Input: `Apple` and `Apple` -> Output: `equal`
- **Compile & Run:** `gcc Compare.c -o Compare && ./Compare`
