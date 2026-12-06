/*
 * S.No: 19
 * Exp. Name: Distance Addition Calculation
 * Project File: Distance.c
 * Lab Folder: 06_Lab_6_Structures (Drive: [ Lab 6 ])
 * Date: 2026-10-27
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

struct Distance {
    int feet;
    float inch;
} d1, d2, result;

int main() {
    printf("Enter 1st distance\n");
    printf("feet: ");
    scanf("%d", &d1.feet);
    printf("inch: ");
    scanf("%f", &d1.inch);

    printf("Enter 2nd distance\n");
    printf("feet: ");
    scanf("%d", &d2.feet);
    printf("inch: ");
    scanf("%f", &d2.inch);

    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    while (result.inch >= 12.0f) {
        result.inch -= 12.0f;
        result.feet++;
    }

    printf("Sum of distances = %d'-%.1f\"\n", result.feet, result.inch);
    return 0;
}
