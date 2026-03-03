//Check weather the number lies between 100 and 1000 or not.
#include <stdio.h>
int main()
{
    int num;

    printf("Enter a number: \n");
    scanf("%d", &num);

    if (num > 100 && num < 1000)
    {
        printf("The number lies between 100 and 1000.\n");
    }
    else
    {
        printf("The number does NOT lie between 100 and 1000.\n");
    }

    return 0;
}