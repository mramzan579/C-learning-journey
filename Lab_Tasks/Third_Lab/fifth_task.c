/*WAP to check whether a character
 is uppercase or lowercase*/
 #include <stdio.h>
 int main()
 {
    char c;
    printf("Enter a character : \n");
    scanf("%c",&c);
    if (c>='A' && c<='Z'){
        printf("%c is an uppercase letter.\n",c);
    }
    else if(c>='a' && c<='z'){
        printf("%c is an lowercase letter.\n",c);
    }
    else{
        printf("%c is a special character.",c);
    }
    return 0;
 }