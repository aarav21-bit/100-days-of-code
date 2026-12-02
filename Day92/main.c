/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 92
*Date: 02-12-2026
*
*Problem Statement:
*Find the first repeating lowercase alphabet in a string.
*/

#include <stdio.h>

int main() {
    char str[1000];
    int seen[26] = {0};
    int i = 0, found = 0;

    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            int index = str[i] - 'a';

            if (seen[index] == 1) {
                printf("%c", str[i]);
                found = 1;
                break;
            }

            seen[index] = 1;
        }
        i++;
    }

    if (!found)
        printf("-1");

    return 0;
}
