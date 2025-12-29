/* Write a C program that accepts two account balances (floats) and, without using any conditional statements, uses relational 
and logical operators to print 1 (True) or 0 (False) for whether they are equal, the first is greater, or the second is greater.*/
#include <stdio.h>

int main() {
    float balance1, balance2;

    printf("Enter first account balance: ");
    if (scanf("%f", &balance1) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter second account balance: ");
    if (scanf("%f", &balance2) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    
    printf("Equal: %d\n", balance1 == balance2);
    printf("First greater: %d\n", balance1 > balance2);
    printf("Second greater: %d\n", balance2 > balance1);

    return 0;
}
