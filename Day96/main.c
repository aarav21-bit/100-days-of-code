/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 96
*Date: 02-12-2026
*
*Problem Statement:
*Reverse each word in a sentence without changing the word order.
*/

#include <stdio.h>

int main() {
    char str[1000], temp;
    int i, start = 0, end = 0;

    fgets(str, sizeof(str), stdin);

    while (str[end] != '\0' && str[end] != '\n')
        end++;

    str[end] = '\0';

    for (i = 0; i <= end; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            int left = start;
            int right = i - 1;

            while (left < right) {
                temp = str[left];
                str[left] = str[right];
                str[right] = temp;
                left++;
                right--;
            }

            start = i + 1;
        }
    }

    printf("%s", str);
    return 0;
}
