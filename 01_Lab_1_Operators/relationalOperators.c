/*
 * S.No: 3
 * Exp. Name: Relational Operators
 * Project File: relationalOperators.c
 * Lab Folder: 01_Lab_1_Operators (Drive: [ L ab 1 ])
 * Date: 2026-09-22
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &num1, &num2) != 2) {
        return 1;
    }

    printf("%d < %d: %s\n", num1, num2, (num1 < num2 ? "True" : "False"));
    printf("%d <= %d: %s\n", num1, num2, (num1 <= num2 ? "True" : "False"));
    printf("%d > %d: %s\n", num1, num2, (num1 > num2 ? "True" : "False"));
    printf("%d >= %d: %s\n", num1, num2, (num1 >= num2 ? "True" : "False"));
    printf("%d == %d: %s\n", num1, num2, (num1 == num2 ? "True" : "False"));
    printf("%d != %d: %s\n", num1, num2, (num1 != num2 ? "True" : "False"));

    return 0;
}
