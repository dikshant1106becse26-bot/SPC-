/*
 * Practical 55: Largest and Smallest Number
 * Date: 2026-11-16
 */

#include <stdio.h>

int main()
{
    int n, i, number, largest, smallest;

    printf("Enter how many numbers: ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Please enter a positive count.\n");
        return 1;
    }

    printf("Enter number 1: ");
    if (scanf("%d", &number) != 1)
    {
        printf("Invalid number.\n");
        return 1;
    }

    largest = number;
    smallest = number;

    for (i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        if (scanf("%d", &number) != 1)
        {
            printf("Invalid number.\n");
            return 1;
        }

        if (number > largest)
        {
            largest = number;
        }
        if (number < smallest)
        {
            smallest = number;
        }
    }

    printf("Largest number: %d\n", largest);
    printf("Smallest number: %d\n", smallest);

    return 0;
}