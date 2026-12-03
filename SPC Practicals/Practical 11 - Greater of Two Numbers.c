/*
 * Practical 11: Greater of Two Numbers
 * Date: 2026-09-17
 */

#include<stdio.h>
int main() {

    int number1, number2;

    printf("enter the number1: ");
    scanf("%d", &number1);

    printf("enter the number2: ");
    scanf("%d", &number2);

    if (number1 > number2) {
        printf("%d is greater than %d", number1, number2);
    } else if(number1 < number2) {
        printf("%d is greater than %d", number2, number1);
    } else {
        printf("%d is equal to %d", number1, number2);
        

    }

    return 0;
}