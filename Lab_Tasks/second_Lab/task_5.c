//Task 5: Swapping Two Numbers
#include <stdio.h>

int main() {
    int C, D, temp;
    printf("Enter values for C and D: ");
    scanf("%d %d", &C, &D);
    temp = C;
    C = D;
    D = temp;
    printf("After swapping: C = %d, D = %d\n", C, D);
    return 0;
}