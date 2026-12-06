/*
 * S.No: 21
 * Exp. Name: Usage of Unions
 * Project File: demounions.c
 * Lab Folder: 07_Lab_7_Unions (Drive: [ Lab 7 ])
 * Date: 2026-10-31
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

union test {
    int x;
    int y;
};

int main() {
    union test t;

    printf("x: ");
    scanf("%d", &t.x);
    printf("After making x = %d:\nx= %d y= %d\n", t.x, t.x, t.y);

    printf("y: ");
    scanf("%d", &t.y);
    printf("After making y = %d:\nx= %d y= %d\n", t.y, t.x, t.y);

    return 0;
}
