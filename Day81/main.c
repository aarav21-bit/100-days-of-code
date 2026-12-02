/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 81
*Date: 02-12-2026
*
*Problem Statement:
*Count characters in a string without using built-in length functions.
*/

#include <stdio.h>

int main() {
    char str[1000];
    int i = 0, count = 0;

    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        count++;
        i++;
    }

    printf("%d", count);
    return 0;
}
