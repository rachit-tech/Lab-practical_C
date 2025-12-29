/* Write a C program that takes an initial bank balance, then sequentially applies interest, charges, bonuses, and divisions using compound 
assignment operators (+=, -=, *=, /=), printing the updated balance after each operation. */

#include <stdio.h>

int main() {
    float balance;
    float interest_rate = 0.05; 
    float charge = 20.0;        
    float bonus = 50.0;        
    int divisions = 2;          


    printf("Enter initial bank balance: $");

    if (scanf("%f", &balance) != 1) {
        printf("Invalid input. Please enter a numerical value.\n");
        return 1;
    }

    printf("Initial balance: $%.2f\n", balance);

    
    balance += balance * interest_rate;
    printf("Balance after applying 5%% interest: $%.2f\n", balance);

    
    balance -= charge;
    printf("Balance after applying charge of $%.2f: $%.2f\n", charge, balance);

    
    balance += bonus;
    printf("Balance after applying bonus of $%.2f: $%.2f\n", bonus, balance);

    
    balance /= divisions;
    printf("Balance after dividing among %d people: $%.2f\n", divisions, balance);

    return 0;
}
