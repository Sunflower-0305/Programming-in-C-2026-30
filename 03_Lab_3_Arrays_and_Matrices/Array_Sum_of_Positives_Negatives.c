/*
 * S.No: 11
 * Exp. Name: Array Sum of Positives and Negatives
 * Project File: Array_Sum_of_Positives_Negatives.c
 * Lab Folder: 03_Lab_3_Arrays_and_Matrices (Drive: [ L ab 3 ])
 * Date: 2026-09-22
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int sum = 0, neg = 0, pre;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &pre) == 1) {
            if (pre > 0) {
                sum += pre;
            } else if (pre < 0) {
                neg += pre;
            }
        }
    }

    printf("%d\n", sum);
    printf("%d\n", neg);

    return 0;
}
