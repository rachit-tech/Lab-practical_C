/* A shopkeeper wants to calculate the total bill of 5 items. Write a C program that asks the price of each item 
and prints the total bill using loops.*/

#include <stdio.h>

int main() {
    
    int numberOfItems = 5;
    float price;
    float totalBill = 0.0;
    int counter;

    printf("Welcome to the Billing System!\n");
    printf("Please enter the price of each of the 5 items.\n");
    for (counter = 1; counter <= numberOfItems; counter++) {
    
        printf("Enter the price of item %d: $", counter);
        
        
        if (scanf("%f", &price) != 1 || price < 0) {
            printf("Invalid input. Please enter a positive number.\n");
            
            while (getchar() != '\n'); 
            counter--; 
            continue;
        }

        
        totalBill += price;
    }

    printf("\n--- Bill Details ---\n");
    printf("Total items purchased: %d\n", numberOfItems);
    printf("Total bill amount: $%.2f\n", totalBill);
    printf("Thank you for shopping with us!\n");

    return 0; 
}
