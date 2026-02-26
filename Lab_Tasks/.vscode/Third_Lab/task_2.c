//Check a number wether it is even or odd
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int num;
    printf("Enter any number to check wether it is odd or even: \n");
    scanf("%d",&num);
    if (num%2==0)
    {
        printf("%d is an even number.",num);
    }
    else{
        printf("%d is an odd number.",num);
    }
    return 0;
}
