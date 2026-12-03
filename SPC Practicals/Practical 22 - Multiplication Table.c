/*
 * Practical 22: Multiplication Table
 * Date: 2026-10-12
 */

#include<stdio.h>
int main() {
    int number, i = 1;
    printf("Enter a number to display its multiplication table: ");
    scanf("%d", &number);
    
    while(i <= 10) {    
        printf("%d x %d = %d\n", number, i, number * i);
        i++;
    }
    return 0;
}

