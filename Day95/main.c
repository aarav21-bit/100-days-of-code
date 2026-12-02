/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 95
*Date: 02-12-2026
*
*Problem Statement:
*Check if one string is a rotation of another.
*/

#include <stdio.h>
#include <string.h>

int main() {
    char s1[1000], s2[1000], combined[2000];
    int i, len, found = 0;

    scanf("%999s", s1);
    scanf("%999s", s2);

    len = strlen(s1);

    if (len != strlen(s2)) {
        printf("Not rotation");
        return 0;
    }

    strcpy(combined, s1);
    strcat(combined, s1);

    for (i = 0; i <= len; i++) {
        if (strncmp(combined + i, s2, len) == 0) {
            found = 1;
            break;
        }
    }

    if (found) printf("Rotation");
    else printf("Not rotation");

    return 0;
}
