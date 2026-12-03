/*
 * Practical 10: Even or Odd
 * Date: 2026-09-17
 */

#include<stdio.h>
int main () {

    int number;
    printf("enter the number: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("%d is even number\n", number);
    } else {
        printf("%d is odd number\n", number);
    }

    return 0;
}
