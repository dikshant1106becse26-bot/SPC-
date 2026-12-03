/*
 * Practical 7: Reading Two Values
 * Date: 2026-09-07
 */

#include<stdio.h>
int main(){

    int x;
    int y;

    printf("\nenter two values: ");
    scanf("%d %d",&x,&y);

    printf("\nthe first value is: %d",x);
    printf("\nthe second value is: %d\n",y);
    return 0;
}