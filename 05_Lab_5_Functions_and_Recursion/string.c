/*
 * S.No: 17
 * Exp. Name: String Operations without using Built-in Functions
 * Project File: string.c
 * Lab Folder: 05_Lab_5_Functions_and_Recursion (Drive: [ Lab 5 ])
 * Date: 2026-10-13
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>

int compareStrings(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return 1;
        }
        i++;
    }
    if (str1[i] == '\0' && str2[i] == '\0') {
        return 0;
    }
    return 1;
}

int getStringLength(char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

void findLongerString(char str1[], char str2[]) {
    int len1 = getStringLength(str1);
    int len2 = getStringLength(str2);
    if (len1 >= len2) {
        printf("Longer string: %s\n", str1);
    } else {
        printf("Longer string: %s\n", str2);
    }
}

void concatenateStrings(char str1[], char str2[], char result[]) {
    int i = 0, j = 0;
    while (str1[i] != '\0') {
        result[i] = str1[i];
        i++;
    }
    while (str2[j] != '\0') {
        result[i] = str2[j];
        i++;
        j++;
    }
    result[i] = '\0';
}

int findSubstring(char mainStr[], char subStr[]) {
    int i, j;
    for (i = 0; mainStr[i] != '\0'; i++) {
        for (j = 0; subStr[j] != '\0'; j++) {
            if (mainStr[i + j] != subStr[j]) {
                break;
            }
        }
        if (subStr[j] == '\0') {
            return i;
        }
    }
    return -1;
}

int main() {
    char str1[100], str2[100], result[200];
    int compare, substringIndex;

    printf("Enter first string: ");
    scanf("%99s", str1);
    printf("Enter second string (substring): ");
    scanf("%99s", str2);

    compare = compareStrings(str1, str2);
    if (compare == 0) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are not equal\n");
    }

    findLongerString(str1, str2);

    concatenateStrings(str1, str2, result);
    printf("Concatenated string: %s\n", result);

    substringIndex = findSubstring(str1, str2);
    if (substringIndex != -1) {
        printf("Substring found at index: %d\n", substringIndex);
    } else {
        printf("Substring not found in the first string\n");
    }

    return 0;
}
