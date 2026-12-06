/*
 * S.No: 8
 * Exp. Name: Number of Days in the Month using switch
 * Project File: Divisibility.c
 * Lab Folder: 02_Lab_2_Branching_and_Looping (Drive: [ L ab 2 ])
 * Date: 2026-10-13
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int month;

    printf("Enter month number: ");
    if (scanf("%d", &month) != 1) {
        return 1;
    }

    switch (month) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            printf("31 days\n");
            break;
        case 4:
        case 6:
        case 9:
        case 11:
            printf("30 days\n");
            break;
        case 2:
            printf("28 or 29 days\n");
            break;
        default:
            printf("Invalid month number\n");
            break;
    }

    return 0;
}
