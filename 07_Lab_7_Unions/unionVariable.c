/*
 * S.No: 22
 * Exp. Name: Print Union Variables
 * Project File: unionVariable.c
 * Lab Folder: 07_Lab_7_Unions (Drive: [ Lab 7 ])
 * Date: 2026-10-28
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

enum Type {
    INTEGER,
    FLOATING_POINT
};

union Data {
    int integer;
    float floating_point;
};

struct Variable {
    enum Type type;
    union Data data;
};

int main() {
    struct Variable var1, var2;

    scanf("%d", &var1.data.integer);
    var1.type = INTEGER;

    while (getchar() != '\n');

    scanf("%f", &var2.data.floating_point);
    var2.type = FLOATING_POINT;

    if (var1.type == INTEGER) {
        printf("%d\n", var1.data.integer);
    } else if (var1.type == FLOATING_POINT) {
        printf("%f\n", var1.data.floating_point);
    }

    if (var2.type == INTEGER) {
        printf("%d\n", var2.data.integer);
    } else if (var2.type == FLOATING_POINT) {
        printf("%.1f\n", var2.data.floating_point);
    }

    return 0;
}
