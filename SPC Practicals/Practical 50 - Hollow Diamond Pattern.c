/*
 * Practical 50: Hollow Diamond Pattern
 * Date: 2026-11-14
 */

#include<stdio.h>
int main() {
    int i, j, n = 5, s;

    for(i = 1; i <= 2 * n - 1; i++)
    {
        if (i <= n)
        s = n - i;
        else
        s = i - n;

        for(j = 1; j <= s; j++)
        {
            printf(" ");
        }
        printf("*");

        if(i != 1 && i != 2 * n - 1)
        {
            for(j = 1; j <= 2 * (n - s) - 3; j++)
            {
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
    return 0;
}