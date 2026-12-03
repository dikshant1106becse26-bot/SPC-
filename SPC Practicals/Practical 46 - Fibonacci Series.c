/*
 * Practical 46: Fibonacci Series
 * Date: 2026-11-13
 */

#include<stdio.h>
int main() {
    int n, i, a = 0, b = 1, c;

    printf("enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
    return 0;
}