/*
 * Practical 32: Student Report Card
 * Date: 2026-10-27
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char student_name[50];
    int student_age;
    float sub1, sub2, sub3, total, percentage;

    printf("Enter student name: ");
    fgets(student_name, sizeof(student_name), stdin);
    student_name[strcspn(student_name, "\n")] = '\0';   // remove the newline from fgets

    printf("Enter age: ");
    scanf("%d", &student_age);

    printf("Enter marks of 3 subjects (out of 100): ");
    scanf("%f %f %f", &sub1, &sub2, &sub3);

    total = sub1 + sub2 + sub3;
    percentage = (total / 300) * 100;

    printf("\n STUDENT REPORT \n");
    printf("Name       : %s\n", student_name);
    printf("Age        : %d\n", student_age);
    printf("--------------------------------\n");
    printf("Subject 1  : %6.2f\n", sub1);
    printf("Subject 2  : %6.2f\n", sub2);
    printf("Subject 3  : %6.2f\n", sub3);
    printf("--------------------------------\n");
    printf("Total      : %6.2f / 300\n", total);
    printf("Percentage : %6.2f %%\n", percentage);
    printf("********************************\n");

    return 0;
}