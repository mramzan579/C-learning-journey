#include <stdio.h>
#include<stdlib.h>
int main()
{
int num_1,sum,subtraction,product;
int num_2;
float division;
char op;
printf("Enter first number : \n");
scanf("%d",&num_1);
printf("Enter second number : \n");
scanf("%d",&num_2);
printf("What do you want to perform? Enter one operator ('+','-','*','/') for result :");
scanf(" %c",&op);
switch(op)
{
    case '+':
    sum=num_1 + num_2;
    printf("Sum of %d and %d is %d",num_1,num_2,sum);
    break;
    case '-':
     subtraction=num_1 - num_2;
    printf("Subtraction of %d and %d is %d \n",num_1,num_2,subtraction);
    break;
    case '*':
     product=num_1 * num_2;
    printf("Product of %d and %d is %d \n",num_1,num_2,product);
    break;
    case '/':
     division=num_1 / num_2;
    printf("Division of %d and %d is %f \n",num_1,num_2,division);
    break;
    default:
    printf("Invalid operator.");
}
return 0;
}
