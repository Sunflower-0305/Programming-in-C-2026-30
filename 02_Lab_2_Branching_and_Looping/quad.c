/*
 * S.No: 7
 * Exp. Name: Roots and Nature of Quadratic Equation
 * Project File: quad.c
 * Lab Folder: 02_Lab_2_Branching_and_Looping (Drive: [ L ab 2 ])
 * Date: 2026-10-13
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float D, root1, root2, realPart, imagPart;

    printf("Enter coefficients a, b and c: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3) {
        return 0;
    }

    D = (b * b) - (4 * a * c);

    if (D > 0) {
        root1 = (-b + sqrt(D)) / (2 * a);
        root2 = (-b - sqrt(D)) / (2 * a);
        printf("root1 = %.2f and root2 = %.2f\n", root1, root2);
    } else if (D == 0) {
        root1 = -b / (2 * a);
        printf("root1 = root2 = %.2f\n", root1);
    } else {
        realPart = -b / (2 * a);
        imagPart = sqrt(-D) / (2 * a);
        printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", realPart, imagPart, realPart, imagPart);
    }

    return 0;
}
