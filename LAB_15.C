/* Write a C program to calculate the electricity bill of a customer using variables, operators, and conditional statements. */

#include <stdio.h>

int main() {

    int customer_id;
    float units_consumed;
    float bill_amount = 0;
    char customer_name[50];

    
    const float rate1 = 1.20; 
    const float rate2 = 1.50; 
    const float rate3 = 1.80; 
    const float rate4 = 2.00;

    
    printf("Enter customer ID: ");
    scanf("%d", &customer_id);

    printf("Enter customer name: ");
    
    while (getchar() != '\n'); 
    fgets(customer_name, sizeof(customer_name), stdin);

    printf("Enter units consumed: ");
    scanf("%f", &units_consumed);


    if (units_consumed <= 100) {
        bill_amount = units_consumed * rate1;
    } else if (units_consumed <= 200) {
        bill_amount = (100 * rate1) + ((units_consumed - 100) * rate2);
    } else if (units_consumed <= 300) {
        bill_amount = (100 * rate1) + (100 * rate2) + ((units_consumed - 200) * rate3);
    } else {
        bill_amount = (100 * rate1) + (100 * rate2) + (100 * rate3) + ((units_consumed - 300) * rate4);
    }


    float meter_charge = 50.00;
    bill_amount = bill_amount + meter_charge;

 
    printf("\n--- Electricity Bill ---\n");
    printf("Customer ID: %d\n", customer_id);
    printf("Customer Name: %s", customer_name);
    printf("Units Consumed: %.2f units\n", units_consumed);
    printf("Total Bill Amount (including Rs. %.2f meter charge): Rs. %.2f\n", meter_charge, bill_amount);
    printf("------------------------\n");

    return 0;
}
