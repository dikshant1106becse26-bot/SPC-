/*
 * Practical 28: Call by Value - Swap
 * Date: 2026-10-26
 */

#include<stdio.h>
void swap(int a,int b)
{
   
    
    int z = a;
    a = b;
    b = z;
    printf("\nIn swap function %d %d", a, b);
}
int main() {
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("\nbefore swap function %d %d", a, b);
    swap(a,b);
    printf("\nafter swap function %d %d\n", a, b);
    return 0;

}