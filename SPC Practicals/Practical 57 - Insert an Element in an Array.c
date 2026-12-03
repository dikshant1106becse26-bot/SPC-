/*
 * Practical 57: Insert an Element in an Array
 * Date: 2026-11-17
 */

#include <stdio.h>

int main()
{
    int jerseyNumbers[100];
    int n, newJerseyNumber, i;

    printf("Enter the number of players (1-99): ");
    if (scanf("%d", &n) != 1 || n < 1 || n >= 100)
    {
        printf("Please enter a number between 1 and 99.\n");
        return 1;
    }

    printf("Enter the jersey numbers of %d players:\n", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &jerseyNumbers[i]) != 1)
        {
            printf("Invalid jersey number.\n");
            return 1;
        }
    }

    printf("Enter the new player's jersey number: ");
    if (scanf("%d", &newJerseyNumber) != 1)
    {
        printf("Invalid jersey number.\n");
        return 1;
    }

    jerseyNumbers[n] = newJerseyNumber;
    n++;

    printf("Updated jersey numbers: ");
    for (i = 0; i < n; i++)
    {
        printf("%d", jerseyNumbers[i]);
        if (i < n - 1)
        {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}