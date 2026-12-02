/*Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
*/


#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    // Remove newline character
    s[strcspn(s, "\n")] = '\0';

    int lastSeen[256];

    // Initialize all positions to -1
    for (int i = 0; i < 256; i++)
    {
        lastSeen[i] = -1;
    }

    int left = 0;
    int maxLength = 0;

    for (int right = 0; s[right] != '\0'; right++)
    {
        unsigned char ch = (unsigned char)s[right];

        if (lastSeen[ch] >= left)
        {
            left = lastSeen[ch] + 1;
        }

        lastSeen[ch] = right;

        int currentLength = right - left + 1;

        if (currentLength > maxLength)
        {
            maxLength = currentLength;
        }
    }

    printf("Length of longest substring: %d\n", maxLength);

    return 0;
}

