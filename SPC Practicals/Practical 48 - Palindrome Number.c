/*
 * Practical 48: Palindrome Number
 * Date: 2026-11-13
 */

#include<stdio.h>
int main() {
    int n, temp, rem, rev = 0;

    printf("enter a number: ");
    scanf("%d", &n);

    temp = n;
    while(n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;

    }

    if(temp == rev)
    {
        printf("%d is a palindrome number\n", temp);
    }
    else
    {
        printf("%d is not a palindrome number\n", temp);
    }
    return 0;
}