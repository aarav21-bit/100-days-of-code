/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 78
*Date: 02-12-2026
*
*Problem Statement:
*Find the sum of main diagonal elements for a square matrix.
*/

#include <stdio.h>

int main() {
    int n, i, j, sum = 0;
    scanf("%d", &n);

    int arr[n][n];

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &arr[i][j]);

    for (i = 0; i < n; i++)
        sum += arr[i][i];

    printf("%d", sum);
    return 0;
}
