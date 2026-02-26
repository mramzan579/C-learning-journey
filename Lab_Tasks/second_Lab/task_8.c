//Task 8: Cost Price Calculation
#include <stdio.h>

int main() {
    float total_sp, total_profit, total_cp, single_cp;
    printf("Enter total selling price and total profit for 15 items: ");
    scanf("%f %f", &total_sp, &total_profit);
    total_cp = total_sp - total_profit;
    single_cp = total_cp / 15;
    printf("Cost price of one item: %.2f\n", single_cp);
    return 0;
}