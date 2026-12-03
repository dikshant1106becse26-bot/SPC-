/*
 * Practical 39: Right Aligned Triangle Star Pattern
 * Date: 2026-10-28
 */

#include<stdio.h>
int main()
{
    int i,j,k,n=5;

    for(i=1;i<=n;i++)
    {
        for(j=n-i;j>=1;j--)
        {
            printf(" ");
        }
        for(k=1;k<=i;k++)
        {
            printf("*");
        }
        printf("\n");
    }
}