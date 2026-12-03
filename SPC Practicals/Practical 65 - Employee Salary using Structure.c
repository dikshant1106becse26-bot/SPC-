/*
 * Practical 65: Employee Salary using Structure
 * Date: 2026-12-01
 */

#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float basic_salary;
};

int main() {
    struct Employee emp;
    float hra, da, gross_salary;

    // input details
    printf("Enter employee ID: ");
    scanf("%d", &emp.id);
    printf("Enter name: ");
    scanf("%49s", emp.name);
    printf("Enter basic salary: ");
    scanf("%f", &emp.basic_salary);
    // claculation of hra da and gross salary
    hra = 0.20 * emp.basic_salary;
    da = 0.10 * emp.basic_salary;
    gross_salary = emp.basic_salary + hra + da;

//   output code
    printf("Employee ID: %d\n", emp.id);
    printf("Name: %s\n", emp.name);
    printf("Basic Salary: %.2f\n", emp.basic_salary);
    printf("HRA: %.2f\n", hra);
    printf("DA: %.2f\n", da);
    printf("Gross Salary: %.2f\n", gross_salary);

    return 0;
}