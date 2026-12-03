/*
 * Practical 18: Menu Driven Calculator using switch
 * Date: 2026-10-06
 */

#include<stdio.h>
int main() {
    int a, b, choice;
    float result;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);
    switch(choice) {
        case 1:
            result = a + b;
            printf("Result: %.2f\n", result);
            break;
            case 2:
            result = a-b;
            printf("result: %.2f\n", result);
            break;

            case 3:
            result = a*b;
            printf("result: %.2f\n", result);
            break;

            case 4:
            if (b == 0) {
                printf("Cannot divide by zero\n");
                break;
            }
            result = (float)a/b;
            printf("Result: %.2f\n", result);
                break;

                default:
                printf("invalid choice\n");

                

    }
    return 0;
}