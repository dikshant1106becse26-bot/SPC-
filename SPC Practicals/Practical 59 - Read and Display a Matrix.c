/*
 * Practical 59: Read and Display a Matrix
 * Date: 2026-11-19
 */

#include<stdio.h>
int main() {
    int arr[3][3];

    printf("Enter 9 elements of a 3x3 matrix:\n");
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
           scanf("%d", &arr[i][j]);
        }
    }

    printf("The matrix is:\n");
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
