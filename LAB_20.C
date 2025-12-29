/* A company wants to count how many employees out of 10 are 30 years or older. Write a program to input ages and 
print the count using loops. */



#include <stdio.h>

int main() {
    
    int age;          
    int count = 0;   
    int total_employees = 10;

    printf("Enter the ages of 10 employees:\n");


    for (int i = 1; i <= total_employees; i++) {
        printf("Employee %d age: ", i);
        
        if (scanf("%d", &age) != 1) {
            printf("Invalid input. Please enter an integer.\n");
            
            while (getchar() != '\n');
            i--; 
            continue;
        }

        
        if (age >= 30) {
            count++; 
        }
    }

    
    printf("\nTotal number of employees who are 30 years or older: %d\n", count);

    return 0;
}
