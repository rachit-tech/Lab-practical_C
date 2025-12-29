/* Write a C  program that uses a user-defined function to swap two numbers using call by reference.
 The function should take the addresses of the variables as parameters and modify their values.*/
#include <stdio.h>


void swap(int *a, int *b);

int main() {
    int num1, num2;

    
    printf("Enter the first number: ");
    
    scanf("%d", &num1); 
    
    printf("Enter the second number: ");
    scanf("%d", &num2);

    printf("\nBefore swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    
    swap(&num1, &num2);

    printf("\nAfter swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    return 0;
}


void swap(int *a, int *b) {
    int temp;

    temp = *a; 

    
    *a = *b;   

    *b = temp; 
    

}

