# Lab 5 — User-Defined Functions, Custom String Logic & Recursion

> **Drive Source Folder:** `[ Lab 5 ]` | **GitHub Manual Section:** `06_Strings / 07_Functions`  
> **Course:** Programming in C Lab (`TEE7300P / 0705210101`) | **Institute:** Symbiosis Institute of Technology, Nagpur  
> **Student:** Manthan V. Dhale (`PRN: 26070521286`) | **Batch:** 2026-30 | **Semester:** I | **Section:** E (E-2)

## Overview
This lab transitions into modular programming with user-defined functions and recursion. Experiment 17 re-implements string comparison, length calculation, concatenation, and substring search from scratch without `<string.h>`. Experiment 18 implements recursive Fibonacci sequence generation, alongside the Ubuntu terminal practical (5.1) covering modular prime and Armstrong number verification.

## Key Concepts Covered
- Modular decomposition using helper functions
- Manual character-array traversal up to the null terminator (`'\0'`)
- Naive substring pattern matching returning start index or `-1`
- Recursive base cases and state propagation (`printFibonacci`)
- Number-theory helper functions (`is_prime`, `is_armstrong`)

## Experiments Index

| S.No | Experiment Name | Date | Project File | Lab PDF |
| :--- | :--- | :--- | :--- | :--- |
| 17 | String Operations without using Built-in Functions | 2026-10-13 | `string.c` | `Experiment 17.pdf` |
| 18 | Fibonacci Series using Recursion | 2026-10-27 | `fibonacciRec.c` | `Experiment 18.pdf` |
| 5.1 (Ubuntu Practical) | Prime and Armstrong Number Checker using Functions | 2026-11-27 | `primeArmstrong.c` | `Ubuntu x Fedora - Google Docs.pdf` |

## Experiment Details

### S.No: 17 — String Operations without using Built-in Functions
- **Project File:** [`string.c`](./string.c)
- **Lab PDF:** `Experiment 17.pdf`
- **Date:** 2026-10-13
- **Aim:** Implement string comparison, longer-string detection, concatenation, and substring search manually without using `<string.h>`.
- **Sample I/O:** Input: `codetantra`, `code` -> Output: `Strings are not equal`, `Longer string: codetantra`, `Concatenated string: codetantracode`, `Substring found at index: 0`
- **Compile & Run:** `gcc string.c -o string && ./string`

### S.No: 18 — Fibonacci Series using Recursion
- **Project File:** [`fibonacciRec.c`](./fibonacciRec.c)
- **Lab PDF:** `Experiment 18.pdf`
- **Date:** 2026-10-27
- **Aim:** Generate and print the first `n` terms of the Fibonacci sequence using a recursive function.
- **Sample I/O:** Input: `5` -> Output: `0 1 1 2 3`
- **Compile & Run:** `gcc fibonacciRec.c -o fibonacciRec && ./fibonacciRec`

### S.No: 5.1 (Ubuntu Practical) — Prime and Armstrong Number Checker using Functions
- **Project File:** [`primeArmstrong.c`](./primeArmstrong.c)
- **Lab PDF:** `Ubuntu x Fedora - Google Docs.pdf`
- **Date:** 2026-11-27
- **Aim:** Check whether a given integer is a prime number and/or an Armstrong number using separate user-defined functions (`is_prime`, `is_armstrong`). *(Included from `[ U b u n t u ]` Lab 5.1 practical.)*
- **Sample I/O:** Input: `153` -> Output: `153 is not prime`, `153 is Armstrong`
- **Compile & Run:** `gcc primeArmstrong.c -lm -o primeArmstrong && ./primeArmstrong`
