/*
*Name: Aarav Deshlehra
*Roll: 590041873
*Day: 79
*Date: 02-12-2026
*
*Problem Statement:
*Perform diagonal traversal of a matrix.
*/

#include <stdio.h>

int main() {
    int r, c, i, j, d;
    scanf("%d %d", &r, &c);

    int arr[r][c];

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &arr[i][j]);

    for (d = 0; d < r + c - 1; d++) {
        if (d % 2 == 0) {
            i = (d < r) ? d : r - 1;
            j = d - i;

            while (i >= 0 && j < c) {
                printf("%d ", arr[i][j]);
                i--;
                j++;
            }
        } else {
            i = (d < c) ? 0 : d - c + 1;
            j = d - i;

            while (i < r && j >= 0) {
                printf("%d ", arr[i][j]);
                i++;
                j--;
            }
        }
    }

    return 0;
}
