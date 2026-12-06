/*
 * S.No: 14
 * Exp. Name: Usage of strcat() function
 * Project File: Concat.c
 * Lab Folder: 04_Lab_4_Strings_BuiltIn (Drive: [ L ab 4 ])
 * Date: 2026-10-06
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>
#include <string.h>

int main() {
    char str1[200];
    char str2[100];

    scanf("%99s", str1);
    scanf("%99s", str2);

    strcat(str1, str2);

    printf("%s\n", str1);
    return 0;
}
