//Task 4: ASCII Value
#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch); // Note the space before %c to catch newline
    printf("ASCII value of %c is %d\n", ch, ch);
    return 0;
}