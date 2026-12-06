/*
 * S.No: 5
 * Exp. Name: Weekday Number Using Switch-Case
 * Project File: Weekday.c
 * Lab Folder: 02_Lab_2_Branching_and_Looping (Drive: [ L ab 2 ])
 * Date: 2026-10-13
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int weekday;

    if (scanf("%d", &weekday) != 1) {
        return 1;
    }

    switch (weekday) {
        case 0:
            printf("Sunday\n");
            break;
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        default:
            printf("Invalid weekday number\n");
            break;
    }

    return 0;
}
