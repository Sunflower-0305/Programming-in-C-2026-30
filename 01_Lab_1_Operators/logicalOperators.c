/*
 * S.No: 2
 * Exp. Name: Logical Operators
 * Project File: logicalOperators.c
 * Lab Folder: 01_Lab_1_Operators (Drive: [ L ab 1 ])
 * Date: 2026-09-22
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter numbers: ");
    if (scanf("%d %d", &num1, &num2) != 2) {
        return 1;
    }

    if (num1 > 0 && num2 > 0) {
        printf("Both are positive\n");
    } else {
        printf("Both are not positive\n");
    }

    if (num1 == 5 || num2 == 5) {
        printf("%d or %d = 5\n", num1, num2);
    } else {
        printf("%d,%d != 5\n", num1, num2);
    }

    if (!(num1 > 10)) {
        printf("%d <= 10\n", num1);
    } else {
        printf("%d > 10\n", num1);
    }

    return 0;
}
