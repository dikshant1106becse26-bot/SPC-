/*
 * Practical 29: Function without Arguments and without Return Value
 * Date: 2026-10-26
 */

#include <stdio.h>
int main()
{
    void sum();
    sum();
    return 0;
}
void sum() //function with no arguments and return data type
{
    int x=15,y=35,z=5;
    printf("x = %d ; y = %d ; z = %d \n",x,y,z);
    int sum = x+y+z;
    printf("Sum = %d\n",sum);
}