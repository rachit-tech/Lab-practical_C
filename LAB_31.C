/*Write a C program to calculate the factorial of a number using a function that returns the result through call by reference.*/
#include <stdio.h>


void calculateFactorial(int n, long long *factorialResult) {
    long long fact = 1;
    if (n < 0) {
        *factorialResult = 0; 
        return;
    }
    for (int i = 1; i <= n; ++i) {
        fact *= i;
    }
    *factorialResult = fact;
}

int main() {
    int number;
    
    long long factorial = 1;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    
    calculateFactorial(number, &factorial);

    if (number < 0) {
        printf("Error: Factorial of a negative number is not defined.\n");
    } else {
        
        printf("Factorial of %d = %lld\n", number, factorial);
    }

    return 0;
}
