/*
 * Practical 26: Function with Arguments and Return Value
 * Date: 2026-10-21
 */

#include<stdio.h>
int sum ( int a, int b)
{
    return a + b;

}
int main()
{
    int add = sum (10,30);
    printf("sum is : %d\n", add);
    return 0;
    
}