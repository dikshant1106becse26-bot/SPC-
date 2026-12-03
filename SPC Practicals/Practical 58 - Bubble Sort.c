/*
 * Practical 58: Bubble Sort
 * Date: 2026-11-18
 */

#include <stdio.h>

int main()
{
    int marks[100], n, i, j, temp;

    printf("Enter the number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100)
    {
        printf("Please enter a number between 1 and 100.\n");
        return 1;
    }

    printf("Enter marks for %d students:\n", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &marks[i]) != 1)
        {
            printf("Invalid marks.\n");
            return 1;
        }
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (marks[j] > marks[j + 1])
            {
                temp = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = temp;
            }
        }
    }

    printf("Marks in ascending order:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", marks[i]);
    }
    printf("\n");

    return 0;
}