/*
 * S.No: 5.1 (Ubuntu Practical)
 * Exp. Name: Prime and Armstrong Number Checker using Functions
 * Project File: primeArmstrong.c
 * Lab Folder: 05_Lab_5_Functions_and_Recursion (Drive: [ Lab 5 ])
 * Date: 2026-11-27
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>
#include <math.h>

int is_prime(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int is_armstrong(int n) {
    if (n == 0) {
        return 1;
    }
    int temp = n;
    int sum = 0;
    int digits = (int)log10(n) + 1;
    while (temp > 0) {
        int remainder = temp % 10;
        sum += (int)round(pow(remainder, digits));
        temp /= 10;
    }
    return sum == n;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (is_prime(n)) {
        printf("%d is prime\n", n);
    } else {
        printf("%d is not prime\n", n);
    }

    if (is_armstrong(n)) {
        printf("%d is Armstrong\n", n);
    } else {
        printf("%d is not Armstrong\n", n);
    }

    return 0;
}
