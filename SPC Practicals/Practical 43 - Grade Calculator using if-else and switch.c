/*
 * Practical 43: Grade Calculator using if-else and switch
 * Date: 2026-11-01
 */

/* Program : Grade calculator using if-else-if ladder and switch-case
   Author  : Dikshant Tiwari */

#include <stdio.h>
int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    /* Validate the input */
    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Enter a value between 0 and 100.\n");
        return 1;
    }

    /* if-else-if ladder to find the grade */
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("\nMarks  : %d\n", marks);
    printf("Grade  : %c\n", grade);

    /* switch-case to display remarks */
    printf("Remark : ");
    switch (grade) {
        case 'A':
            printf("Outstanding\n");
            break;
        case 'B':
            printf("Excellent\n");
            break;
        case 'C':
            printf("Very Good\n");
            break;
        case 'D':
            printf("Good\n");
            break;
        case 'E':
            printf("Pass - Needs improvement\n");
            break;
        case 'F':
            printf("Fail - Better luck next time\n");
            break;
        default:
            printf("Unknown grade\n");
    }

    return 0;
}
