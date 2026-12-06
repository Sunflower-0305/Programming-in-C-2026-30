# Lab 7 — Unions & Tagged Unions with `enum`

> **Drive Source Folder:** `[ Lab 7 ]` | **GitHub Manual Section:** `10_Practical_Programs (Unions & Enums)`  
> **Course:** Programming in C Lab (`TEE7300P / 0705210101`) | **Institute:** Symbiosis Institute of Technology, Nagpur  
> **Student:** Manthan V. Dhale (`PRN: 26070521286`) | **Batch:** 2026-30 | **Semester:** I | **Section:** E (E-2)

## Overview
This lab demonstrates shared-memory data types using `union` in C. Experiment 21 illustrates how overwriting one union member directly updates all overlapping members in the same memory address. Experiment 22 builds a type-safe tagged union by pairing an `enum` discriminator with a `union` inside a `struct`.

## Key Concepts Covered
- Shared memory layout of `union` members
- Observing side effects when writing to overlapping union fields
- Using `enum` type tags to track the active member of a `union`
- Clearing input buffers (`while (getchar() != '\n');`) between mixed scans
- Type-safe conditional printing based on tagged-union state

## Experiments Index

| S.No | Experiment Name | Date | Project File | Lab PDF |
| :--- | :--- | :--- | :--- | :--- |
| 21 | Usage of Unions | 2026-10-31 | `demounions.c` | `Experiment 21.pdf` |
| 22 | Print Union Variables | 2026-10-28 | `unionVariable.c` | `Experiment 22.pdf` |

## Experiment Details

### S.No: 21 — Usage of Unions
- **Project File:** [`demounions.c`](./demounions.c)
- **Lab PDF:** `Experiment 21.pdf`
- **Date:** 2026-10-31
- **Aim:** Demonstrate shared memory behavior in `union test` containing integers `x` and `y` by printing both members after updating each.
- **Sample I/O:** Input: `x=2`, then `y=10` -> Output: `x= 2 y= 2`, then `x= 10 y= 10`
- **Compile & Run:** `gcc demounions.c -o demounions && ./demounions`

### S.No: 22 — Print Union Variables
- **Project File:** [`unionVariable.c`](./unionVariable.c)
- **Lab PDF:** `Experiment 22.pdf`
- **Date:** 2026-10-28
- **Aim:** Combine an `enum Type` discriminator and `union Data` inside `struct Variable` to safely store and print an integer and a floating-point value.
- **Sample I/O:** Input: `8` and `8.9` -> Output: `8` and `8.9`
- **Compile & Run:** `gcc unionVariable.c -o unionVariable && ./unionVariable`
