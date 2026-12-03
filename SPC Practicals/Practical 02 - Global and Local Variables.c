/*
 * Practical 2: Global and Local Variables
 * Date: 2026-08-24
 */

#include <stdio.h>

int a = 20;   /* global variable */

int main()
{
    int a = 10;   /* local variable: hides the global a inside main */

    printf("Local  a = %d\n", a);
    {
        extern int a;   /* refers to the global a */
        printf("Global a = %d\n", a);
    }

    return 0;
}
