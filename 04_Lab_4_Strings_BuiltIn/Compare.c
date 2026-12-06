/*
 * S.No: 16
 * Exp. Name: Usage of strcmp() Function
 * Project File: Compare.c
 * Lab Folder: 04_Lab_4_Strings_BuiltIn (Drive: [ L ab 4 ])
 * Date: 2026-10-06
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>
#include <string.h>

int main() {
    char str1[100];
    char str2[100];
    int result;

    scanf("%99s", str1);
    scanf("%99s", str2);

    result = strcmp(str1, str2);

    if (result == 0) {
        printf("equal\n");
    } else if (result < 0) {
        printf("str1 is less than str2\n");
    } else {
        printf("str1 is greater than str2\n");
    }

    return 0;
}
