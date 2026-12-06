/*
 * S.No: 18
 * Exp. Name: Fibonacci Series using Recursion
 * Project File: fibonacciRec.c
 * Lab Folder: 05_Lab_5_Functions_and_Recursion (Drive: [ Lab 5 ])
 * Date: 2026-10-27
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

void printFibonacci(int n, int t1, int t2) {
    if (n <= 0) {
        return;
    }
    printf("%d ", t1);
    printFibonacci(n - 1, t2, t1 + t2);
}

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    printFibonacci(n, 0, 1);
    printf("\n");

    return 0;
}
