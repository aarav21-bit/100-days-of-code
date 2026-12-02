/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 76
*Date: 02-12-2026
*
*Problem Statement:
*Check if a matrix is symmetric.
*/

#include <stdio.h>

int main() {
    int r, c, i, j, flag = 1;
    scanf("%d %d", &r, &c);

    int arr[r][c];

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &arr[i][j]);

    if (r != c) {
        flag = 0;
    } else {
        for (i = 0; i < r; i++) {
            for (j = 0; j < c; j++) {
                if (arr[i][j] != arr[j][i]) {
                    flag = 0;
                    break;
                }
            }
            if (!flag) break;
        }
    }

    if (flag) printf("True");
    else printf("False");

    return 0;
}
