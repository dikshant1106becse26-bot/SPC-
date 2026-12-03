/*
 * Practical 14: Electricity Bill Surcharge
 * Date: 2026-10-05
 */

#include <stdio.h>

int main(void) {
	double bill_amount;
	int late_payment;

	printf("Enter bill amount: ");
	if (scanf("%lf", &bill_amount) != 1) {
		return 1;
	}

	printf("Late payment? (1 for yes, 0 for no): ");
	if (scanf("%d", &late_payment) != 1) {
		return 1;
	}

	if (bill_amount > 2000 && late_payment == 1) {
		bill_amount += 100;
	}

	printf("Final amount to be paid: %.2f\n", bill_amount);
	return 0;
}
