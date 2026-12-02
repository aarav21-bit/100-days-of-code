/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 73
*Date: 02-12-2026
*
*Problem Statement:
*Find the sum of each row of a matrix and store it in an array.
*/

#include <stdio.h>

int main() {
    int r, c, i, j;
    scanf("%d %d", &r, &c);

    int arr[r][c];
    int rowSum[r];

    for (i = 0; i < r; i++) {
        rowSum[i] = 0;
        for (j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
            rowSum[i] += arr[i][j];
        }
    }

    for (i = 0; i < r; i++)
        printf("%d ", rowSum[i]);

    return 0;
}
