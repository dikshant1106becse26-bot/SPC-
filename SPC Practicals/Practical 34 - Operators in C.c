/*
 * Practical 34: Operators in C
 * Date: 2026-10-27
 */

/* Program : Operators in C
   Author  : Dikshant Tiwari */

#include <stdio.h>

int main(void)
{
    int a = 12, b = 5;

    printf("a = %d, b = %d\n", a, b);

    /* 1. Arithmetic operators */
    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    /* 2. Relational operators (result: 1 = true, 0 = false) */
    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a >  b : %d\n", a > b);
    printf("a <  b : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    /* 3. Logical operators */
    printf("\n--- Logical Operators ---\n");
    printf("(a > 10 && b > 10) : %d\n", (a > 10 && b > 10));
    printf("(a > 10 || b > 10) : %d\n", (a > 10 || b > 10));
    printf("!(a > b)           : %d\n", !(a > b));

    /* 4. Assignment operators */
    printf("\n--- Assignment Operators ---\n");
    int x = 10;
    printf("x = 10   -> x = %d\n", x);
    x += 5;  printf("x += 5   -> x = %d\n", x);
    x -= 3;  printf("x -= 3   -> x = %d\n", x);
    x *= 2;  printf("x *= 2   -> x = %d\n", x);
    x /= 4;  printf("x /= 4   -> x = %d\n", x);
    x %= 4;  printf("x %%= 4   -> x = %d\n", x);

    /* 5. Increment / decrement operators */
    printf("\n--- Increment / Decrement Operators ---\n");
    int p = 5, q;
    q = p++;  printf("q = p++ -> q = %d, p = %d (use, then increase)\n", q, p);
    p = 5;
    q = ++p;  printf("q = ++p -> q = %d, p = %d (increase, then use)\n", q, p);
    p = 5;
    q = p--;  printf("q = p-- -> q = %d, p = %d (use, then decrease)\n", q, p);
    p = 5;
    q = --p;  printf("q = --p -> q = %d, p = %d (decrease, then use)\n", q, p);

    /* 6. Bitwise operators (12 = 1100, 5 = 0101) */
    printf("\n--- Bitwise Operators ---\n");
    printf("a & b  = %d  (1100 & 0101 = 0100)\n", a & b);
    printf("a | b  = %d  (1100 | 0101 = 1101)\n", a | b);
    printf("a ^ b  = %d   (1100 ^ 0101 = 1001)\n", a ^ b);
    printf("~a     = %d (complement)\n", ~a);
    printf("a << 1 = %d  (shift left by 1)\n", a << 1);
    printf("a >> 1 = %d   (shift right by 1)\n", a >> 1);

    return 0;
}