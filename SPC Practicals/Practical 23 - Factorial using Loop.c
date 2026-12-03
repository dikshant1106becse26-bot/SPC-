/*
 * Practical 23: Factorial using Loop
 * Date: 2026-10-12
 */

#include<stdio.h>
int main() {
    int number, i;
    long long factorial = 1;
    printf("Enter a number to calculate its factorial: ");
    scanf("%d", &number);
    for(i = 1; i <= number; i++) {
        factorial *= i;
    }
    if (number < 0) {
        printf("Factorial is not defined for negative numbers\n");
        return 0;
    }
    printf("Factorial of %d is %lld\n", number, factorial);
    return 0;
}