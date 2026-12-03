/*
 * Practical 19: First 10 Natural Numbers using while
 * Date: 2026-10-08
 */

#include<stdio.h>
int main() {
    int i = 1;

    printf("First 10 natural numbers:\n");
    while (i <= 10) {
        printf("%d\n", i);
        i++;        //i++ for increment and i-- for decrement
    }
    return 0;
}
