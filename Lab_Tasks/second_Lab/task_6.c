//Task 6: Pre/Post Increment
#include <stdio.h>

int main() {
    int a = 5, b = 15;
    printf("Initial values: a = %d, b = %d\n", a, b);
    printf("Post-increment value of a is: %d\n", a++);
    printf("Value of a after post-increment: %d\n", a);
    printf("Pre-increment ++b: %d\n", ++b);
    printf("Value of b after pre-increment: %d\n", b);
    return 0;
}