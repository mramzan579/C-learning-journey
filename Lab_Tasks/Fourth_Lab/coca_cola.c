#include <stdio.h>
int main()
{
    int category,item;
    printf("There are two main categories : \n");
    printf("1.Burger \n");
    printf("2.Drink \n");
    printf("Select category : \n");
    scanf("%d",&category);
    switch (category)
    {
    case 1:
        printf("Items in Burger are : \n");
        printf("1.Chicken. \n");
        printf("2.Beef. \n");
        printf("3.Zinger. \n");
        printf("Select item : \n");
        scanf("%d",&item);
        switch(item)
        {
        case 1:
            printf("You have selected chicken.");
            break;
        case 2:
            printf("You have selected Beef.");
            break;
        case 3:
            printf("You have selected Zinger.");
            break;
        default:
            printf("Invalid Input");
        }
        break;
    case 2:
        printf("Items in Drink are : \n");
        printf("1.Cola. \n");
        printf("2.Juice. \n");
        printf("3.Water. \n");
        printf("Select item : \n");
        scanf("%d",&item);
        switch(item)
        {
        case 1:
            printf("You have selected Cola.");
            break;
        case 2:
            printf("You have selected Juice.");
            break;
        case 3:
            printf("You have selected Water.");
            break;
        default:
            printf("Invalid Input");
        }
        break;
        default:
        printf("Wrong category selected.");

    }
    return 0;
}
