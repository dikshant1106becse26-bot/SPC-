/*
 * Practical 52: Floyds Triangle Zig-Zag
 * Date: 2026-11-14
 */

#include <stdio.h>

int main()
{
    int i, j, n = 5, count = 1;

    for(i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            for(j = 1; j <= i; j++)
            {
                printf("%d ", count);
                count++;
            }
        }
        else
        {
            int start = count + i - 1;

            for(j = 1; j <= i; j++)
            {
                printf("%d ", start);
                start--;
            }

            count = count + i;
        }

        printf("\n");
    }

    return 0;
}