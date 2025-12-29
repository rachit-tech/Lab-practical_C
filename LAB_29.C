/* Write a C program to find the maximum of two numbers using a function that accepts pointer arguments.
*/
#include <stdio.h>

/* Function prototype for the max function */
int max(int *ptr1, int *ptr2);

int main() {
    int num1, num2, maximum;

    // Prompt the user for input
    printf("Enter the first number: ");
    if (scanf("%d", &num1) != 1) return 1;
    
    printf("Enter the second number: ");
    if (scanf("%d", &num2) != 1) return 1;

    // Call the function, passing the addresses (&) of the variables as arguments
    maximum = max(&num1, &num2);

    // Print the result
    printf("\nThe maximum of %d and %d is %d\n", num1, num2, maximum);

    return 0 ;
}

int max(int *ptr1, int *ptr2) {
    if (*ptr1 > *ptr2) {
        return *ptr1;
    } else {
        return *ptr2; 
    }
}
