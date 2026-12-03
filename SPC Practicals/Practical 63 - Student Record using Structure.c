/*
 * Practical 63: Student Record using Structure
 * Date: 2026-12-01
 */

#include<stdio.h>
//defining a structure
struct student
{
    int roll_no;
    char name[50];
    float marks1;
    float marks2;
    float marks3;
    float totalmarks;
    float percentage;
};
int main()
{
    struct student s1;

    printf("Enter roll number: ");
    scanf("%d", &s1.roll_no);
    printf("Enter name: ");
    scanf(" %49[^\n]", s1.name);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &s1.marks1, &s1.marks2, &s1.marks3);
    s1.totalmarks = s1.marks1 + s1.marks2 + s1.marks3;
    s1.percentage = s1.totalmarks / 300 * 100;
// here student result is below
    printf("Roll number: %d\n", s1.roll_no);
    printf("Name: %s\n", s1.name);
    printf("Marks in subject 1: %.2f\n", s1.marks1);
    printf("Marks in subject 2: %.2f\n", s1.marks2);
    printf("Marks in subject 3: %.2f\n", s1.marks3);
    printf("Total marks: %.2f out of 300\n", s1.totalmarks);
    printf("Percentage: %.2f%%\n", s1.percentage);

    return 0;
}