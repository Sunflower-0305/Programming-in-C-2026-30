/*
 * S.No: 12
 * Exp. Name: Transpose of a Matrix
 * Project File: transpose.c
 * Lab Folder: 03_Lab_3_Arrays_and_Matrices (Drive: [ L ab 3 ])
 * Date: 2026-10-13
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int matrix[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int j = 0; j < n; j++) {
        for (int i = 0; i < n; i++) {
            printf("%d", matrix[i][j]);
            if (i < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
