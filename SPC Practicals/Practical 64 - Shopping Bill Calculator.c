/*
 * Practical 64: Shopping Bill Calculator
 * Date: 2026-12-01
 */

#include<stdio.h>

int main() {
    int n, i, quantity;
    float price, item_total, total = 0, discount = 0, final_amount;
    char item[50];

    printf("Enter number of items: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nItem %d name: ", i);
        scanf("%49s", item);
        printf("Quantity: ");
        scanf("%d", &quantity);
        printf("Price per unit: ");
        scanf("%f", &price);

        item_total = quantity * price;
        printf("%s total = %.2f\n", item, item_total);
        total = total + item_total;
    }

    // 10% discount on bills above 1000
    if (total > 1000) {
        discount = total * 0.10;
    }
    final_amount = total - discount;

    printf("\n----- BILL -----\n");
    printf("Total amount : %.2f\n", total);
    printf("Discount     : %.2f\n", discount);
    printf("Amount to pay: %.2f\n", final_amount);

    return 0;
}
