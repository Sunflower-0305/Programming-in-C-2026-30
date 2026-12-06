/*
 * S.No: 23
 * Exp. Name: Sort Strings by Length using Array of Pointers
 * Project File: sortByLengths.c
 * Lab Folder: 08_Lab_8_Pointers (Drive: [ Lab 8 ])
 * Date: 2026-10-28
 * Course: Programming in C Lab (TEE7300P / 0705210101)
 * Student: Manthan V. Dhale | PRN: 26070521286 | Batch: 2026-30 | Section: E (E-2)
 * Institute: Symbiosis Institute of Technology, Nagpur
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_STRINGS 100
#define MAX_LENGTH 100

int main() {
    int n;
    char *strings[MAX_STRINGS];
    char inputString[MAX_LENGTH];

    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_STRINGS) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        scanf("%99s", inputString);
        strings[i] = (char *)malloc((strlen(inputString) + 1) * sizeof(char));
        if (strings[i] == NULL) {
            return 1;
        }
        strcpy(strings[i], inputString);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strlen(strings[j]) > strlen(strings[j + 1])) {
                char *temp = strings[j];
                strings[j] = strings[j + 1];
                strings[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%s\n", strings[i]);
        free(strings[i]);
    }

    return 0;
}
