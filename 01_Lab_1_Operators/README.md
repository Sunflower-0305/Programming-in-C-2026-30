# Lab 1 — Operators & Expressions in C

> **Drive Source Folder:** `[ L ab 1 ]` | **GitHub Manual Section:** `01_Basic_Programs / 02_Operators`  
> **Course:** Programming in C Lab (`TEE7300P / 0705210101`) | **Institute:** Symbiosis Institute of Technology, Nagpur  
> **Student:** Manthan V. Dhale (`PRN: 26070521286`) | **Batch:** 2026-30 | **Semester:** I | **Section:** E (E-2)

## Overview
This lab introduces foundational C input/output operations (`scanf`/`printf`) and core operator categories: arithmetic operators (`+`, `-`, `*`, `/`, `%`), logical operators (`&&`, `||`, `!`), relational comparison operators (`<`, `<=`, `>`, `>=`, `==`, `!=`), and the conditional ternary operator (`?:`). Together, these four practicals build fluency in evaluating expressions and making basic value-based decisions.

## Key Concepts Covered
- Standard formatted input and output (`stdio.h`)
- Integer arithmetic and modulus operations
- Boolean evaluation using logical AND, OR, and NOT
- Six-way relational comparisons with truth-value formatting
- Nested ternary (`?:`) expressions for multi-way maximum selection

## Experiments Index

| S.No | Experiment Name | Date | Project File | Lab PDF |
| :--- | :--- | :--- | :--- | :--- |
| 1 | Arithmetic Operations | 2026-09-14 | `arithmeticOperations.c` | `Experiment 1.pdf` |
| 2 | Logical Operators | 2026-09-22 | `logicalOperators.c` | `Experiment 2.pdf` |
| 3 | Relational Operators | 2026-09-22 | `relationalOperators.c` | `Experiment 3.pdf` |
| 4 | Greatest of three numbers using a conditional operator | 2026-09-22 | `greatest.c` | `Experiment 4.pdf` |

## Experiment Details

### S.No: 1 — Arithmetic Operations
- **Project File:** [`arithmeticOperations.c`](./arithmeticOperations.c)
- **Lab PDF:** `Experiment 1.pdf`
- **Date:** 2026-09-14
- **Aim:** Perform arithmetic operations (`+`, `-`, `*`, `/`, `%`) on two integer inputs `num1` and `num2` and print each result on a new line.
- **Sample I/O:** Input: `9` and `8` -> Output: `17`, `1`, `72`, `1`, `1`
- **Compile & Run:** `gcc arithmeticOperations.c -o arithmeticOperations && ./arithmeticOperations`

### S.No: 2 — Logical Operators
- **Project File:** [`logicalOperators.c`](./logicalOperators.c)
- **Lab PDF:** `Experiment 2.pdf`
- **Date:** 2026-09-22
- **Aim:** Demonstrate logical operators (`&&`, `||`, `!`) on two user-entered integers to test positivity, equality to 5, and whether the first number does not exceed 10.
- **Sample I/O:** Input: `5 10` -> Output: `Both are positive`, `5 or 10 = 5`, `5 <= 10`
- **Compile & Run:** `gcc logicalOperators.c -o logicalOperators && ./logicalOperators`

### S.No: 3 — Relational Operators
- **Project File:** [`relationalOperators.c`](./relationalOperators.c)
- **Lab PDF:** `Experiment 3.pdf`
- **Date:** 2026-09-22
- **Aim:** Compare two user-entered integers across all six relational operators (`<`, `<=`, `>`, `>=`, `==`, `!=`) and print `True` or `False` for each.
- **Sample I/O:** Input: `5 10` -> Output: `5 < 10: True`, `5 <= 10: True`, `5 > 10: False`, `5 >= 10: False`, `5 == 10: False`, `5 != 10: True`
- **Compile & Run:** `gcc relationalOperators.c -o relationalOperators && ./relationalOperators`

### S.No: 4 — Greatest of three numbers using a conditional operator
- **Project File:** [`greatest.c`](./greatest.c)
- **Lab PDF:** `Experiment 4.pdf`
- **Date:** 2026-09-22
- **Aim:** Find and display the largest of three input integers using nested conditional (ternary) operators.
- **Sample I/O:** Input: `8`, `9`, `90` -> Output: `Greatest number: 90`
- **Compile & Run:** `gcc greatest.c -o greatest && ./greatest`
