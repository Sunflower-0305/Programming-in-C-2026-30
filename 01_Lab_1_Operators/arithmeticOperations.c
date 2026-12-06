/*
 * S.No: 1
 * Exp. Name: Arithmetic Operations
 * Project File: arithmeticOperations.c
 * Lab Folder: 01_Lab_1_Operators (Drive: [ L ab 1 ])
 * Date: 2026-09-14
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int num1, num2;

    if (scanf("%d", &num1) != 1 || scanf("%d", &num2) != 1) {
        return 1;
    }

    printf("%d\n", num1 + num2);
    printf("%d\n", num1 - num2);
    printf("%d\n", num1 * num2);
    printf("%d\n", num1 / num2);
    printf("%d\n", num1 % num2);

    return 0;
}
