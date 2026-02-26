//Task 7: Reverse 5-digit Number
#include <stdio.h>

int main() {
    int num, rev = 0;
    printf("Enter a 5-digit number: ");
    scanf("%d", &num);
    rev = rev * 10 + (num % 10); num /= 10;
    rev = rev * 10 + (num % 10); num /= 10;
    rev = rev * 10 + (num % 10); num /= 10;
    rev = rev * 10 + (num % 10); num /= 10;
    rev = rev * 10 + (num % 10);
    printf("Reversed number: %d\n", rev);
    return 0;
}