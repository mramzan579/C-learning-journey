/*Take two numbers from the users as input. Check whether the one number is
 greater, smaller or equal to the other number.*/
#include <stdio.h>
int main()
{
    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    if (num1 == num2)
    {
        printf("Both numbers are equal.\n");
    }
    else if (num1 > num2)
    {
        printf("%d is greater than %d.\n", num1, num2);
    }
    else
    {
        printf("%d is smaller than %d.\n", num1, num2);
    }

    return 0;
}