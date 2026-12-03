/*
 * Practical 12: Simple Interest
 * Date: 2026-09-18
 */

#include<stdio.h>
int main () {
    int principal, rate, time;
    float simple_interest;

    printf("enter the principal amount:");
    scanf("%d", &principal);

    printf("enter the rate of interest:");
    scanf("%d", &rate);

    printf("enter the time in years:");
    scanf("%d", &time);

    simple_interest = (principal * rate * time) / 100.0;
    printf("the simple interest is: %.2f\n", simple_interest);

    return 0;
}