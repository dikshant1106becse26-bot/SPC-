/*
 * Practical 8: Student Marks Total and Average
 * Date: 2026-09-17
 */

#include<stdio.h>
int main() {
int maths, physics, chemistry, english, hindi, total;
float average;

printf("enter the marks of maths: ");
scanf("%d", &maths);

printf("enter the marks of physics: ");
scanf("%d", &physics);

printf("enter the marks of chemistry: ");
scanf("%d", &chemistry);

printf("enter the marks of english: ");
scanf("%d", &english);

printf("enter the marks of hindi: ");
scanf("%d", &hindi);

total = maths+physics+chemistry+english+hindi;
average = total / 5.0;

printf("total marks is %d\n", total);
printf("average marks is %.2f\n", average);
    return 0;
}