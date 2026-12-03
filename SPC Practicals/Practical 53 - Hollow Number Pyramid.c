/*
 * Practical 53: Hollow Number Pyramid
 * Date: 2026-11-14
 */

#include<stdio.h>
int main() {
    int i, j, n = 5;

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        if(i == n)
        {
            for(j = 1; j <= 2 * n - 1; j++)
            {
                printf("%d", i);
            }
        }
        else
        {
            printf("%d", i);
            for(j = 1; j <= 2 * i - 3; j++)
            {
                printf(" ");
            }
            if(i > 1)
                printf("%d", i);
        }
        printf("\n");
    }
    return 0;
}
