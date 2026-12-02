/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 74
*Date: 02-12-2026
*
*Problem Statement:
*Find the transpose of a matrix.
*/

#include <stdio.h>

int main() {
    int r, c, i, j;
    scanf("%d %d", &r, &c);

    int arr[r][c];

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &arr[i][j]);

    for (j = 0; j < c; j++) {
        for (i = 0; i < r; i++)
            printf("%d ", arr[i][j]);
        printf("\n");
    }

    return 0;
}
