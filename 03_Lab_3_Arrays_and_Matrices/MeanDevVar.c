/*
 * S.No: 10
 * Exp. Name: Mean, Variance, and Deviation of an Array
 * Project File: MeanDevVar.c
 * Lab Folder: 03_Lab_3_Arrays_and_Matrices (Drive: [ L ab 3 ])
 * Date: 2026-09-29
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    float arr[n];
    float sum = 0.0f;

    printf("Enter values: ");
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    float mean = sum / n;
    float sum_squared_diff = 0.0f;
    for (int i = 0; i < n; i++) {
        sum_squared_diff += pow(arr[i] - mean, 2);
    }

    float variance = sum_squared_diff / n;
    float deviation = sqrt(variance);

    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}
