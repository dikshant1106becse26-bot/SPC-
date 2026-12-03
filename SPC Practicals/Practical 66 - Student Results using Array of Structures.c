/*
 * Practical 66: Student Results using Array of Structures
 * Date: 2026-12-02
 */

#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int marks[5];
    int total;
    float percentage;
};

int main() {
    struct Student s[50];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Enter a number between 1 and 50\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("\nEnter roll number: ");
        scanf("%d", &s[i].roll);
        printf("Enter name: ");
        scanf("%s", s[i].name);
        printf("Enter marks in 5 subjects: ");
        for (j = 0; j < 5; j++)
            scanf("%d", &s[i].marks[j]);
    }
    for (i = 0; i < n; i++) {
        s[i].total = 0;
        for (j = 0; j < 5; j++)
            s[i].total += s[i].marks[j];
        s[i].percentage = s[i].total / 5.0;
    }
    printf("\nRoll\tName\tTotal\tPercentage\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%d\t%.2f\n", s[i].roll, s[i].name, s[i].total, s[i].percentage);

    
    int top = 0;
    for (i = 1; i < n; i++)
        if (s[i].total > s[top].total)
            top = i;
    printf("\nTopper: %s (Roll %d) with total %d\n", s[top].name, s[top].roll, s[top].total);

   
    printf("\nStudents with less than 40 in any subject:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < 5; j++) {
            if (s[i].marks[j] < 40) {
                printf("%s (Roll %d)\n", s[i].name, s[i].roll);
                break;
            }
        }
    }

    return 0;
}