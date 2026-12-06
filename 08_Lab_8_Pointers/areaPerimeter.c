/*
 * S.No: 24
 * Exp. Name: Area and Circumference of a Circle using Pointers
 * Project File: areaPerimeter.c
 * Lab Folder: 08_Lab_8_Pointers (Drive: [ Lab 8 ])
 * Date: 2026-10-28
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

void area_peri(float r, float *a, float *c);

int main() {
    float radius, area, circumference;

    if (scanf("%f", &radius) == 1) {
        area_peri(radius, &area, &circumference);
        printf("%.2f\n", area);
        printf("%.2f\n", circumference);
    }

    return 0;
}

void area_peri(float r, float *a, float *c) {
    float pi = 3.14f;
    *a = pi * r * r;
    *c = 2 * pi * r;
}
