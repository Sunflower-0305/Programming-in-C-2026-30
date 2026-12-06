/*
 * S.No: 13
 * Exp. Name: Lower Triangular Matrix
 * Project File: lowertriangularMatrix.c
 * Lab Folder: 03_Lab_3_Arrays_and_Matrices (Drive: [ L ab 3 ])
 * Date: 2026-10-13
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int main() {
    int m, n;
    printf("Enter no of rows, columns: ");
    if (scanf("%d %d", &m, &n) != 2) {
        return 0;
    }

    int matrix[m][n];
    printf("Enter elements of matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

    int isLowerTriangular = 1;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (j > i && matrix[i][j] != 0) {
                isLowerTriangular = 0;
                break;
            }
        }
        if (!isLowerTriangular) {
            break;
        }
    }

    if (isLowerTriangular) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }

    return 0;
}
