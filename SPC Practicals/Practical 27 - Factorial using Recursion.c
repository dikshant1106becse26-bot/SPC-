/*
 * Practical 27: Factorial using Recursion
 * Date: 2026-10-21
 */

#include<stdio.h>
long long factorial(int x)
{
    if (x ==0 || x == 1){
        return 1;
    }
    else return x * factorial (x - 1);
}
int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if (n < 0) {
        printf("Factorial is not defined for negative numbers\n");
        return 0;
    }
    long long f=factorial(n);
    printf("factorial of %d : %lld\n",n,f);
    return 0;
}
