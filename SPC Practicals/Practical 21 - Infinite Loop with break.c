/*
 * Practical 21: Infinite Loop with break
 * Date: 2026-10-12
 */

#include<stdio.h>
int main(void)
{
    int i = 0;
    int n;

    printf("Enter how many numbers to print: ");
    scanf("%d", &n);

    for(;;)                 // infinite loop
    {
        if (i >= n)
            break;          // break stops the infinite loop
        printf("%d\n", i);
        i = i + 1;
    }
    return 0;
}
