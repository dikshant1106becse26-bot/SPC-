/*
 * Practical 13: ATM Withdrawal Validation
 * Date: 2026-10-05
 */

#include <stdio.h>
int main(){
    int balance, amount;

    printf("Enter Balance: ");
    scanf("%d", &balance);
    printf("Enter Withdrawal Amount: ");
    scanf("%d", &amount);

    if (amount > 0 && amount % 100 == 0 && amount <= balance) {
        printf("Transaction Successful\n");
        printf("Remaining Balance = %d\n", balance - amount);
    } else {
        printf("Transaction Failed\n");
        if (amount % 100 != 0)
            printf("Amount must be a multiple of 100\n");
        else if (amount > balance)
            printf("Insufficient balance\n");
        printf("Balance = %d\n", balance);
    }
    return 0;
}
