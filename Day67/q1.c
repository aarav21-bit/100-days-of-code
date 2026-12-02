/*Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.*/


#include <stdio.h>

int main() {
    int m, n;
    int i = 0, j = 0, k = 0;

    scanf("%d", &m);
    int a[m];

    for (i = 0; i < m; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &n);
    int b[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    int merged[m + n];

    i = 0;
    j = 0;

    // Compare elements from both arrays
    while (i < m && j < n) {
        if (a[i] <= b[j]) {
            merged[k++] = a[i++];
        } else {
            merged[k++] = b[j++];
        }
    }

    // Copy remaining elements of first array
    while (i < m) {
        merged[k++] = a[i++];
    }

    // Copy remaining elements of second array
    while (j < n) {
        merged[k++] = b[j++];
    }

    // Print merged array
    for (i = 0; i < m + n; i++) {
        printf("%d ", merged[i]);
    }

    return 0;
}

