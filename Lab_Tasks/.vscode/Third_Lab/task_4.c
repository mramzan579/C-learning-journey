//Analysing charactor wether it is uppercase or lower case
 #include <stdio.h>
#include <stdlib.h>
int main()
 {
     char c;
     printf("Enter a character to check wether it is uppercase or lowercase: \n");
     scanf("%c",&c);
     if (c>='a' && c<='z')
     {
         printf("%c is lower case letter.",c);
     }
     else
     {
         printf("%c is upper case letter",c);
     }
     return 0;
 }
