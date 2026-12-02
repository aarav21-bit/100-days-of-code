/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 86
*Date: 02-12-2026
*
*Problem Statement:
*Check if a string is a palindrome.
*/

#include <stdio.h>

int main() {
    char str[1000];
    int i, len = 0, flag = 1;

    fgets(str, sizeof(str), stdin);

    while (str[len] != '\0' && str[len] != '\n')
        len++;

    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            flag = 0;
            break;
        }
    }

    if (flag) printf("Palindrome");
    else printf("Not palindrome");

    return 0;
}
