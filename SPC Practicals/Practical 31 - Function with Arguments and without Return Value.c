/*
 * Practical 31: Function with Arguments and without Return Value
 * Date: 2026-10-26
 */

#include<stdio.h>

void sum(float, float);   // function with arguments and without return value

int main() {
    float x = 10.56, y = 7.22;
    sum(x, y);
    return 0;
}

void sum(float a, float b)
{
    printf("a = %.2f ; b = %.2f\n", a, b);
    printf("Sum = %.2f\n", a + b);
}
