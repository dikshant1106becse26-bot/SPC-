/*
 * Practical 44: Pass and Fail Count using Array
 * Date: 2026-11-12
 */

#include<stdio.h>
int main() {
    int marks[5], i;
    int pass = 0, total = 0;
    float average;

    printf("enter marks of 5 students\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total = total + marks[i];
        if (marks[i] >=35) {
            pass++;
        }
    }
    average = total / 5.0;
    
    printf("\ntotal marks = %d\n", total);
    printf("average marks = %.2f\n", average);
    printf("number of students passed = %d\n", pass);
    printf("number of students failed = %d\n", 5 - pass);

    return 0;
}