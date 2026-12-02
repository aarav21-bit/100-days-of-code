/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 77
*Date: 02-12-2026
*
*Problem Statement:
*Check if the elements on the diagonal of a matrix are distinct.
*/

#include <stdio.h>

int main() {
    int n, i, j, flag = 1;
    scanf("%d", &n);

    int arr[n][n];

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &arr[i][j]);

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i][i] == arr[j][j]) {
                flag = 0;
                break;
            }
        }
        if (!flag) break;
    }

    if (flag) printf("True");
    else printf("False");

    return 0;
}
