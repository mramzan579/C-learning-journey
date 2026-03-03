/*While purchasing certain items, a discount of 
10% is offered if the quantity purchased is more
 than 1000. If quantity and price per item are 
 input through the keyboard, 
write a program to calculate the total expenses.*/
#include <stdio.h>
int main()
{
    float price, total, discount, final_bill;
    int quantity;

    printf("Enter the price of product: \n");
    scanf("%f", &price);

    printf("Enter the quantity of products: \n");
    scanf("%d", &quantity);

    // Input validation first
    if (quantity <= 0 || price <= 0)
    {
        printf("Invalid input\n");
    }
    else
    {
        total = price * quantity;

        if (quantity > 1000)
        {
            discount = total * 0.10;
            final_bill = total - discount;
            printf("Discount applied.\n");
            printf("Total bill after discount: %.2f\n", final_bill);
        }
        else
        {
            printf("No discount applied.\n");
            printf("Total bill: %.2f\n", total);
        }
    }

    return 0;
}