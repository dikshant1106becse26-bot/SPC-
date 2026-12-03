/*
 * Practical 24: Even Numbers up to N
 * Date: 2026-10-12
 */

#include<stdio.h>
int main() {
    int number, i = 0;
    printf("Enter a number to print even numbers till that number: ");
    scanf("%d", &number);
    printf("Even numbers till %d are:\n", number);
    for(i = 0; i <= number; i++) {
        if(i % 2 == 0) {
            printf("%d\n", i);
        }
    }
    return 0;
}