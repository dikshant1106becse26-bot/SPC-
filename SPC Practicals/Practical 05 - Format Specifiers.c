/*
 * Practical 5: Format Specifiers
 * Date: 2026-09-07
 */

#include<stdio.h>
int main() {

    int a=10243;
    float f=4.456;
    char ch='D';
    const char* st = "dikshant";
    printf("%d\n",a);
    printf("%f\n",f);
    printf("%c\n",ch);
    printf("%d\n",ch);
    printf("%s\n",st);
    printf("\n%9d",a);
    printf("\n%-9d%f",a,f);
    printf("\n%9.2f\n",f);

    return 0;

}