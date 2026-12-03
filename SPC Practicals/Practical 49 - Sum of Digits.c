/*
 * Practical 49: Sum of Digits
 * Date: 2026-11-13
 */

#include<stdio.h>
int main() {
    int n, rem, sum = 0;

    printf("enter a number: ");
    scanf("%d", &n);

    while(n > 0)
    {
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;

    }

    printf("sum of digits = %d\n", sum);

    return 0;
}