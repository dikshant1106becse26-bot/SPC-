/*
 * Practical 33: Data Types, Modifiers and sizeof
 * Date: 2026-10-27
 */

/* Program : Data types, type modifiers, sizeof and arithmetic
   Author  : Dikshant Tiwari */

#include <stdio.h>
#include <limits.h>

int main(void)
{
    /* Basic data types */
    char c = 'A';
    int i = 100;
    float f = 3.14f;
    double d = 3.14159265359;

    /* Type modifiers: signed, unsigned, short, long */
    short int si = 32000;
    unsigned int ui = 4000000000u;
    long int li = 123456789L;
    long long int lli = 9876543210LL;
    unsigned char uc = 255;
    long double ld = 3.14159265358979L;

    printf("%-22s %-10s %s\n", "Data Type", "Size(bytes)", "Value");
    printf("--------------------------------------------------\n");
    printf("%-22s %-10zu %c\n",     "char",               sizeof(char), c);
    printf("%-22s %-10zu %d\n",     "int",                sizeof(int), i);
    printf("%-22s %-10zu %.2f\n",   "float",              sizeof(float), f);
    printf("%-22s %-10zu %.10f\n",  "double",             sizeof(double), d);
    printf("%-22s %-10zu %d\n",     "short int",          sizeof(short int), si);
    printf("%-22s %-10zu %u\n",     "unsigned int",       sizeof(unsigned int), ui);
    printf("%-22s %-10zu %ld\n",    "long int",           sizeof(long int), li);
    printf("%-22s %-10zu %lld\n",   "long long int",      sizeof(long long int), lli);
    printf("%-22s %-10zu %d\n",     "unsigned char",      sizeof(unsigned char), uc);
    printf("%-22s %-10zu %.12Lf\n", "long double",        sizeof(long double), ld);

    printf("\nRange of int      : %d to %d\n", INT_MIN, INT_MAX);
    printf("Range of unsigned : 0 to %u\n", UINT_MAX);

    /* Arithmetic operations */
    int a = 17, b = 5;
    printf("\nArithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d (remainder)\n", a % b);
    printf("(float) a / b = %.2f (type casting)\n", (float)a / b);

    return 0;
}