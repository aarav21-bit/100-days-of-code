/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 87
*Date: 02-12-2026
*
*Problem Statement:
*Count spaces, digits, and special characters in a string.
*/

#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    int i = 0, spaces = 0, digits = 0, special = 0;

    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] == ' ')
            spaces++;
        else if (isdigit((unsigned char)str[i]))
            digits++;
        else if (!isalpha((unsigned char)str[i]))
            special++;
        i++;
    }

    printf("Spaces=%d, Digits=%d, Special=%d",
           spaces, digits, special);

    return 0;
}
