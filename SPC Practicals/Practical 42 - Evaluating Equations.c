/*
 * Practical 42: Evaluating Equations
 * Date: 2026-11-01
 */

/* Program : Evaluate equations
   Author  : Dikshant Tiwari */

#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    /* (i) V = u + at */
    V = u + a * t;
    printf("\n(i)   V = u + at           = %.2f\n", V);

    /* (ii) S = ut + (1/2)at^2 */
    S = u * t + 0.5f * a * t * t;
    printf("(ii)  S = ut + (1/2)at^2   = %.2f\n", S);

    printf("\nEnter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    /* (iii) T = 2a + sqrt(b) + 9c */
    T = 2 * a + sqrt(b) + 9 * c;
    printf("\n(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);

    /* (iv) H = sqrt(b^2 + p^2) */
    H = sqrt(b * b + p * p);
    printf("\n(iv)  H = sqrt(b^2 + p^2)  = %.2f\n", H);

    return 0;
}