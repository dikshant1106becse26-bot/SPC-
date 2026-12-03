/*
 * Practical 35: Ternary Operator and Type Casting
 * Date: 2026-10-27
 */

/* Program : Ternary operator and type casting
   Author  : Dikshant Tiwari */

#include <stdio.h>

int main(void)
{
    int a, b, c, max;

    /* Part 1: Maximum of three numbers using the ternary operator */
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    /* Part 2: Type casting between int, float and char */
    printf("\n--- Type Casting ---\n");

    int num = 7, den = 2;
    printf("Without casting : %d / %d = %d\n", num, den, num / den);
    printf("With casting    : (float)%d / %d = %.2f\n", num, den, (float)num / den);

    float f = 9.78f;
    int i = (int)f;
    printf("float to int    : (int)%.2f = %d (decimal part lost)\n", f, i);

    char ch = 'A';
    int ascii = (int)ch;
    printf("char to int     : (int)'%c' = %d\n", ch, ascii);

    int code = 98;
    char letter = (char)code;
    printf("int to char     : (char)%d = '%c'\n", code, letter);

    float fc = (float)ch;
    printf("char to float   : (float)'%c' = %.1f\n", ch, fc);

    char next = (char)(ch + 2);
    printf("char arithmetic : 'A' + 2 = '%c'\n", next);

    return 0;
}