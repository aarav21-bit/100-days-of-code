/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 93
*Date: 02-12-2026
*
*Problem Statement:
*Check if two strings are anagrams of each other.
*/

#include <stdio.h>
#include <string.h>

int main() {
    char s[1000], t[1000];
    int freq[26] = {0};
    int i;

    scanf("%999s", s);
    scanf("%999s", t);

    if (strlen(s) != strlen(t)) {
        printf("Not anagrams");
        return 0;
    }

    for (i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for (i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            printf("Not anagrams");
            return 0;
        }
    }

    printf("Anagrams");
    return 0;
}
