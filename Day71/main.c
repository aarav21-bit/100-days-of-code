/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 71
*Date: 02-12-2026
*
*Problem Statement:
*Read and print a matrix.
*/

#include <stdio.h>

int main() {
    int r, c, i, j;
    scanf("%d %d", &r, &c);

    int arr[r][c];

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &arr[i][j]);

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%d ", arr[i][j]);
        printf("\n");
    }

    return 0;
}
