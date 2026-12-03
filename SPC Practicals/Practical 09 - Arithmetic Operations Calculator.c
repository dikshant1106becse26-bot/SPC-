/*
 * Practical 9: Arithmetic Operations Calculator
 * Date: 2026-09-17
 */

#include<stdio.h>
int main() {
    int number1, number2, sum, difference, product, quotient, remainder;

    printf("enter the first number:");
    scanf("%d", &number1);

    printf("enter the second number: ");
    scanf("%d", &number2);

    sum = number1 + number2;
    difference = number1 - number2;
    product = number1 * number2;

    printf("sum is %d\n", sum);
    printf("difference is %d\n", difference);
    printf("product is %d\n", product);
    if (number2 != 0) {
        quotient = number1 / number2;
        remainder = number1 % number2;
        printf("quotient is %d\n", quotient);
        printf("remainder is %d\n", remainder);
    } else {
        printf("quotient and remainder: cannot divide by zero\n");
    }

    return 0;
    


}