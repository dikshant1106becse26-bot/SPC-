/*
 * Practical 6: Reading an Integer and a Character
 * Date: 2026-09-07
 */

#include<stdio.h>
int main() {
    
    int x;
    char ch;
    printf("\nenter the value:");
    scanf("%d",&x);
    printf("\nenter the character:");
    getchar();
    scanf("%c",&ch);
    printf("\nthe value is: %d",x);
    printf("\nthe character is: %c\n",ch);
    return 0;
}