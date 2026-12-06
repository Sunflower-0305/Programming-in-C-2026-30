/*
 * S.No: 6
 * Exp. Name: Check Whether a Given Input Integer is in Between Two Values x and y.
 * Project File: between.c
 * Lab Folder: 02_Lab_2_Branching_and_Looping (Drive: [ L ab 2 ])
 * Date: 2026-09-08
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int x, y, num;

    printf("lower bound(x): ");
    scanf("%d", &x);
    printf("upper bound (y): ");
    scanf("%d", &y);
    printf("number to check: ");
    scanf("%d", &num);

    if (num >= x && num <= y) {
        printf("%d is in between %d and %d\n", num, x, y);
    } else {
        printf("%d is not in between %d and %d\n", num, x, y);
    }

    return 0;
}
