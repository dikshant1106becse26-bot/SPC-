/*
 * Practical 17: Restaurant Menu using switch
 * Date: 2026-10-06
 */

#include<stdio.h>
int main() {
    int choice, quantity;
    float price, total;

    printf("Welcome to the Restaurant Menu\n");
    printf("1. Pizza    - 250\n");
    printf("2. Burger   - 150\n");
    printf("3. Sandwich - 100\n");
    printf("4. Pasta    - 200\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            price = 250;
            printf("You selected Pizza. Price per item: %.2f\n", price);
            break;
        case 2:
            price = 150;
            printf("You selected Burger. Price per item: %.2f\n", price);
            break;
        case 3:
            price = 100;
            printf("You selected Sandwich. Price per item: %.2f\n", price);
            break;
        case 4:
            price = 200;
            printf("You selected Pasta. Price per item: %.2f\n", price);
            break;
        default:
            printf("Invalid choice\n");
            return 0;
    }

    printf("Enter the quantity: ");
    scanf("%d", &quantity);

    total = price * quantity;
    printf("Total bill: %.2f\n", total);
    return 0;
}
