/*Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all
elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most
one pivot integer for the given input.*/


#include <stdio.h>

int main()
{
    int n;
    long long totalSum, leftSum, rightSum;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    totalSum = (long long)n * (n + 1) / 2;

    int found = -1;

    for (int x = 1; x <= n; x++)
    {
        leftSum = (long long)x * (x + 1) / 2;
        rightSum = totalSum - ((long long)(x - 1) * x / 2);

        if (leftSum == rightSum)
        {
            found = x;
            break;
        }
    }

    printf("Pivot Integer: %d\n", found);

    return 0;
}

