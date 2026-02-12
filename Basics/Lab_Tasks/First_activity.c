#include <stdio.h>
#include <stdlib.h>
int main()
{
    //Example: 1
    printf("Hello! World\n");
    //Example: 2
    int num;
    printf("Enter a number: \n");
    scanf("%i",&num);
    printf("Number = %d \n", num );
    //Example: 3
    printf("            /|\n");
    printf("           / |\n");
    printf("          /  |\n");
    printf("         /   |\n");
    printf("        /    |\n");
    printf("       /_____|\n");
    //Task: 1 (WAP to print your name and subject.)
    printf("==Muhammad Ramzan==\n");
    printf("==Electrical Engineering==\n");
    //Task: 2 (WAP to print square shape using printf.)
    printf(" __________\n");
    printf("|          |\n");
    printf("|          |\n");
    printf("|          |\n");
    printf("|__________|\n");
    //Task: 3 (WAP that asks the user to input his age and then print the age on screen.)
    int age;
    printf("Enter your age: \n");
    scanf("%i",&age);
    printf("Your age is:%i \n",age);
    //Task: 4 (WAP that takes three numbers as input from user and print their sum.)
    int num_1;
    int num_2;
    int num_3;
    printf("Enter first number: \n");
    scanf("%i",&num_1);
    printf("Enter second number: \n");
    scanf("%i",&num_2);
    printf("Enter third number: \n");
    scanf("%i",&num_3);
    int sum = num_1 + num_2 + num_3;
    printf("Sum of three numbers you entered is: %i ",sum);
    return 0;
}