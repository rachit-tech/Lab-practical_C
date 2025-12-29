/* Write a C program that takes an employee's name and basic salary as input, then calculates and displays their 
HRA (20% of basic), DA (10%of basic), Gross Salary, Income Tax (5% of gross), and final Net Salary.*/
#include <stdio.h> // For input/output functions like printf, scanf
#include <string.h> // For string handling (though not strictly needed for this basic version)

int main() {
    char name[100]; 
    float basic_salary, hra, da, gross_salary, income_tax, net_salary;


    printf("Enter Employee Name: ");
    
    fgets(name, sizeof(name), stdin);
    
    name[strcspn(name, "\n")] = 0;

    printf("Enter Basic Salary: ");
    scanf("%f", &basic_salary); 
    
    hra = 0.20 * basic_salary;

    
    da = 0.10 * basic_salary;

    
    gross_salary = basic_salary + hra + da;


    income_tax = 0.05 * gross_salary;


    net_salary = gross_salary - income_tax;


    printf("\n--- Salary Details ---\n");
    printf("Employee Name: %s\n", name);
    printf("Basic Salary: %.2f\n", basic_salary);
    printf("HRA (20%%): %.2f\n", hra);
    printf("DA (10%%): %.2f\n", da);
    printf("Gross Salary: %.2f\n", gross_salary);
    printf("Income Tax (5%%): %.2f\n", income_tax);
    printf("-----------------------\n");
    printf("Net Salary: %.2f\n", net_salary);

    return 0; 
}
