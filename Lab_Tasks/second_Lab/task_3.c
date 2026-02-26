//Task 3: Gross Salary Calculation
#include <stdio.h>

int main() {
    float basic_salary, dearness_allowance, house_rent, gross_salary;
    printf("Enter John's basic salary: ");
    scanf("%f", &basic_salary);
    dearness_allowance = 0.5 * basic_salary;
    house_rent = 0.3 * basic_salary;
    gross_salary = basic_salary + dearness_allowance + house_rent;
    printf("Gross Salary: %.2f\n", gross_salary);
    return 0;
}