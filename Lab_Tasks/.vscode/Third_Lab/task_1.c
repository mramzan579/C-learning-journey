//Take two numbers and compare them
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int num_1,num_2;
    printf("Enter two numbers separated by spaces for comparison: \n",num_1,num_2);
    scanf("%d %d",&num_1,&num_2);
    if (num_1>num_2)
    {
        printf("%d is greater than %d.",num_1,num_2);
    }
    else if(num_1<num_2)
    {
        printf("%d is smaller than %d.",num_1,num_2);
    }
    else
    {
        printf("%d is equal to %d",num_1,num_2);
    }
    return 0;
}
