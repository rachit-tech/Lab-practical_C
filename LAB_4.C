/* WRITE A C PROGRAM TO INPUT TWO INTEGERS AND PERFORM ADDITION, SUBTRACTION ,MULTIPLICATION, DIVISION AND MODULUS .DISPLAY THE RESULT.*/
#include <stdio.h> // Include standard input/output library

int main() {
    int num1, num2;       
    int sum, diff, prod, mod; 
    float div;            


    printf("Enter two integers (e.g., 10 4): ");
    
    scanf("%d %d", &num1, &num2);


    sum = num1 + num2;
    diff = num1 - num2;
    prod = num1 * num2;

    
    if (num2 != 0) {
        div = (float)num1 / num2; 
        mod = num1 % num2;        
    } else {
        
        div = 0.0f; 
        mod = 0;    
    }

    
    printf("\n--- Results ---\n");
    printf("Sum: %d + %d = %d\n", num1, num2, sum);
    printf("Difference: %d - %d = %d\n", num1, num2, diff);
    printf("Product: %d * %d = %d\n", num1, num2, prod);

    if (num2 != 0) {
        printf("Division: %d / %d = %.2f\n", num1, num2, div); 
        printf("Modulus: %d %% %d = %d\n", num1, num2, mod); 
    } else {
        printf("Division: Cannot divide by zero.\n");
        printf("Modulus: Cannot perform modulus by zero.\n");
    }

    return 0; // Indicate successful execution
}
