/*
 * Practical 30: Function without Arguments and with Return Value
 * Date: 2026-10-26
 */

#include<stdio.h>
int main()
{
    int sum();
    int c = sum();
    printf("sum = %d\n", c);
    return 0;
}
int sum() 
{
    int x=10, y=20, z=5;
    printf("x = %d ; y = %d ; z = %d \n", x, y, z);
    int sum = x+y+z;
    return(sum);
}