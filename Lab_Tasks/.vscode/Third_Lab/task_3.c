//Applyig discount 
#include <stdio.h>
#include <stdlib.h>
int main()
{
    float price;
    int quantity;
    float discount=20;
    printf("Enter the price of item: \n");
    scanf("%f",&price);
    printf("Enter the quantity of items: \n");
    scanf("%d",&quantity);
    if (price>1000)
    {
        float new_price=price-(discount*price)/100;
        float total_bill=new_price*quantity;
        printf("Due to discount the total bill is %f =\n",total_bill);
    }
    else
    {
        float no_discount_price=price*quantity;
        printf("No discount applied. So, total price is %f",no_discount_price);
    }
    return 0;
}
