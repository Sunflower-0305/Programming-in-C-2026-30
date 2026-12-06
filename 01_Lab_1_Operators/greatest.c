/*
 * S.No: 4
 * Exp. Name: Greatest of three numbers using a conditional operator
 * Project File: greatest.c
 * Lab Folder: 01_Lab_1_Operators (Drive: [ L ab 1 ])
 * Date: 2026-09-22
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int num1, num2, num3, greatest;

    printf("num1: ");
    scanf("%d", &num1);
    printf("num2: ");
    scanf("%d", &num2);
    printf("num3: ");
    scanf("%d", &num3);

    greatest = (num1 > num2) ? ((num1 > num3) ? num1 : num3) : ((num2 > num3) ? num2 : num3);

    printf("Greatest number: %d\n", greatest);

    return 0;
}
