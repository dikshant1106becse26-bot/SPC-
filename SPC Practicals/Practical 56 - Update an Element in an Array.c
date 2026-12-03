/*
 * Practical 56: Update an Element in an Array
 * Date: 2026-11-17
 */

#include <stdio.h>

int main()
{
    int marks[100];
    int n, position, newMarks, i;

    printf("Enter the number of students (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("enter a number between 1 and 100.\n");
        return 1;
    }

    printf("Enter the marks of %d students:\n", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &marks[i]) != 1)
        {
            printf("Invalid marks.\n");
            return 1;
        }
    }

    printf("Enter the position to update (1-%d): ", n);
    if (scanf("%d", &position) != 1 || position < 1 || position > n)
    {
        printf("Please enter a valid position.\n");
        return 1;
    }

    printf("enter the new marks: ");
    if (scanf("%d", &newMarks) != 1)
    {
        printf("Invalid marks.\n");
        return 1;
    }

    marks[position - 1] = newMarks;

    printf("Updated marks: ");
    for (i = 0; i < n; i++)
    {
        printf("%d", marks[i]);
        if (i < n - 1)
        {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}