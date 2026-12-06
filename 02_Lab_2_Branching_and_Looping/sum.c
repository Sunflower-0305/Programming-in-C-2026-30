/*
 * S.No: 9
 * Exp. Name: Sum of Digits of a Five Digit Number
 * Project File: sum.c
 * Lab Folder: 02_Lab_2_Branching_and_Looping (Drive: [ L ab 2 ])
 * Date: 2026-10-13
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int num, sum = 0;

    if (scanf("%d", &num) != 1) {
        return 0;
    }

    if (num < 10000 || num > 99999) {
        printf("Invalid input\n");
        return 0;
    }

    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }

    printf("%d\n", sum);
    return 0;
}
