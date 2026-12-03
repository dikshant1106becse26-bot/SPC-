/*
 * Practical 61: Student Totals, Topper and Subject Averages
 * Date: 2026-11-26
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int students, subjects;

    printf("Enter number of students and subjects: ");
    if (scanf("%d %d", &students, &subjects) != 2 ||
        students <= 0 || subjects <= 0) {
        return 1;
    }

    if ((size_t)students > (size_t)-1 / (size_t)subjects ||
        (size_t)students * (size_t)subjects > (size_t)-1 / sizeof(int)) {
        return 1;
    }

    int *marks = malloc((size_t)students * (size_t)subjects * sizeof(*marks));
    long long *subject_totals = calloc((size_t)subjects, sizeof(*subject_totals));

    if (marks == NULL || subject_totals == NULL) {
        free(marks);
        free(subject_totals);
        return 1;
    }

    long long highest_total = 0;
    int topper = 0;

    for (int student = 0; student < students; student++) {
        long long student_total = 0;
        printf("Enter marks of student %d: ", student + 1);

        for (int subject = 0; subject < subjects; subject++) {
            int mark;
            if (scanf("%d", &mark) != 1) {
                free(marks);
                free(subject_totals);
                return 1;
            }

            marks[(size_t)student * (size_t)subjects + (size_t)subject] = mark;
            student_total += mark;
            subject_totals[subject] += mark;
        }

        printf("Student %d Total: %lld\n", student + 1, student_total);
        if (student == 0 || student_total > highest_total) {
            highest_total = student_total;
            topper = student + 1;
        }
    }

    printf("\nTopper: Student %d\n", topper);

    for (int subject = 0; subject < subjects; subject++) {
        printf("Subject %d Average: %.2f\n", subject + 1,
               (double)subject_totals[subject] / students);
    }

    free(marks);
    free(subject_totals);
    return 0;
}