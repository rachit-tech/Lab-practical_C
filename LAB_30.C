/* Write a C program that performs addition, subtraction, multiplication, and division
 of two numbers using a function with call by reference.
*/

#include <stdio.h>


void perform_operations(int num1, int num2, int *sum, int *difference, int *product, float *quotient) {
    *sum = num1 + num2;
    *difference = num1 - num2;
    *product = num1 * num2;
    
    // Check for division by zero
    if (num2 != 0) {
        *quotient = (float)num1 / num2;
    } else {
        
        *quotient = 0.0; 
    }
}

int main() {
    int num1, num2;
    int sum, difference, product;
    float quotient;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    
    perform_operations(num1, num2, &sum, &difference, &product, &quotient);

    
    printf("\nResults:\n");
    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", difference);
    printf("Product: %d\n", product);
    
    if (num2 != 0) {
        printf("Quotient: %.2f\n", quotient);
    } else {
        printf("Division by zero is not possible.\n");
    }

    return 0;
}
