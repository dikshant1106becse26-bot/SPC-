/*
 * Practical 3: Pens and Notebooks Bill
 * Date: 2026-09-02
 */

#include <stdio.h>


int main()
{
    int pen_qty;
    int nb_qty;
    float pen_pp;
    float nb_pp;

    printf("\nEnter the quantity of pens: ");
    scanf("%d", &pen_qty);
    
    printf("\nEnter the quantity of notebooks: ");
    scanf("%d", &nb_qty);

    printf("\nEnter the price per pen: ");
    scanf("%f", &pen_pp);

    printf("\nEnter the price per notebook: ");
    scanf("%f", &nb_pp);

    float total_pen_cost = pen_qty * pen_pp;
    float total_nb_cost = nb_qty * nb_pp;   

    float total_cost = total_pen_cost + total_nb_cost;
    

    printf("\nThe total cost of pens is: %.2f", total_pen_cost);
    printf("\nThe total cost of notebooks is: %.2f", total_nb_cost);
    printf("\nThe total cost is: %.2f\n", total_cost);

    

    return 0;
}