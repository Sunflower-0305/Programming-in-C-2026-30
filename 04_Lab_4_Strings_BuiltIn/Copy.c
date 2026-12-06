/*
 * S.No: 15
 * Exp. Name: Usage of strcpy() function
 * Project File: Copy.c
 * Lab Folder: 04_Lab_4_Strings_BuiltIn (Drive: [ L ab 4 ])
 * Date: 2026-10-06
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>
#include <string.h>

int main() {
    char src[100];
    char dest[100];

    scanf("%99[^\n]", src);
    strcpy(dest, src);

    printf("%s\n", dest);
    return 0;
}
