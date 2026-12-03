/*
 * Practical 62: Seat Booking System using 2D Array
 * Date: 2026-11-26
 */

#include<stdio.h>
int main() {
    int r, c, i, j;
    int booked = 0, available = 0;
    int row, col;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);
    int a[r][c];

    printf("Enter seat status (1 = booked, 0 = available):\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("seating arrangement:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", a[i][j]);

            if (a[i][j] == 1)
            booked++;
            else
            available++;
        }
        printf("\n");
    }
    printf("total booked seats = %d\n", booked);
    printf("total available seats = %d\n", available);

    printf("Enter row and column of the seat to book: ");
    scanf("%d %d", &row, &col);
    if (row < 1 || row > r || col < 1 || col > c) {
        printf("Invalid seat\n");
        return 1;
    }
    row--;

    col--;

    if(a[row][col] == 0)

    {

        printf("Seat Available\n");

        a[row][col] = 1;

        printf("Seat Booked Successfully\n");

    }

    else

    {

        printf("Seat Already Booked\n");

    }

    printf("Updated Seating Arrangement:\n");

    for(i = 0; i < r; i++)

    {

        for(j = 0; j < c; j++)

        {

            printf("%d ", a[i][j]);

        }

        printf("\n");

    }

    return 0;

}
