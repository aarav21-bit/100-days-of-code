/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 94
*Date: 02-12-2026
*
*Problem Statement:
*Find the longest word in a sentence.
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char longest[1000] = "";
    char *word;

    fgets(str, sizeof(str), stdin);

    word = strtok(str, " \t\n");

    while (word != NULL) {
        if (strlen(word) > strlen(longest))
            strcpy(longest, word);

        word = strtok(NULL, " \t\n");
    }

    printf("%s", longest);
    return 0;
}
