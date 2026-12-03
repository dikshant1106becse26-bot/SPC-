/*
 * Practical 25: Prime Number Checker
 * Date: 2026-10-14
 */

#include<stdio.h>
int main() {
    int number, i = 0, isPrime = 1;
    printf("Enter a number to check if it is prime: ");
    scanf("%d", &number);

    if(number <=1) {
        isPrime = 0;
    } else {
        for(i = 2; i<= number/2; i++) {
            if(number % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }
    if(isPrime) {
        printf("%d is a prime number.\n", number);
    } else {
        printf("%d is not a prime number.\n", number);
    }
    return 0;
}