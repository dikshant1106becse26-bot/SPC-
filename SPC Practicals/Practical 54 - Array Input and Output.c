/*
 * Practical 54: Array Input and Output
 * Date: 2026-11-16
 */

#include<stdio.h>
int main() {
    int n, i;
    int s[20];
    printf("enter the number of elements (1-20): ");
    scanf("%d", &n);
    if (n < 1 || n > 20) {
        printf("please enter a number between 1 and 20\n");
        return 1;
    }
    printf("enter %d elements: ", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &s[i]);
    }

    printf("array elements are:");
    for(i = 0; i < n; i++)
    {
        printf("\n%d ", s[i]);
    }
    printf("\n");
    return 0;
}