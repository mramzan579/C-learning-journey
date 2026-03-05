#include <stdio.h>
#include <stdlib.h>
int main()
{
    int department,programs;
    printf("List of Departments : \n");
    printf("1.School of Computer Science : \n");
    printf("2.School of Business : \n");
    printf("3.School of Engineering : \n");
    printf("Enter Department name : \n");
    scanf("%d",&department);
    switch(department)
    {
        case 1:
            printf("Programs offered in School of Computer Science are : \n");
            printf("1.BS in Informatics. \n");
            printf("2.BS in Machine Learning \n");
            printf("Enter program :\n");
            scanf("%d",&programs);
            switch(programs)
            {
                case 1:
                printf("You got selected in BS Informatics.");
                break;
                case 2:
                printf("You got selected in BS Machine Learning.");
                break;
                default:
                printf("Invalid program selection.");
            }
          break;
          case 2:
          printf("Programs offered in School of Business are : \n");
            printf("1.BS in Commerece. \n");
            printf("2.BS in Purchasing. \n");
            printf("Enter program : \n");
            scanf("%d",&programs);
            switch(programs)
            {
                case 1:
                printf("You got selected in BS Commerce.");
                break;
                case 2:
                printf("You got selected in BS Purchasing.");
                break;
                default:
                printf("Invalid program selection.");
            }
          break;
          case 3:
          printf("Programs offered in School of Engineering are : \n");
            printf("1.BS in Computer Engineering. \n");
            printf("2.BS in Electrical Engineering. \n");
            printf("Enter program : \n");
            scanf("%d",&programs);
            switch(programs)
            {
                case 1:
                printf("You got selected in BS Computer Engineering.");
                break;
                case 2:
                printf("You got selected in BS Electrical Engineering.");
                break;
                default:
                printf("Invalid program selection.");
            }
          break;
          default:
          printf("Invalid program selection.");

    }
    return 0;
}
