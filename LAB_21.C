/* A fitness app stores walking distance (in km) for 30 days. Write a program to input daily 
distance and find total kilometers walked in the month using loops.*/

#include <stdio.h>

int main() {
    
    int day;
    float daily_distance, total_distance = 0.0;
    int days_in_month = 30;

    printf("Enter the walking distance in km for each of the %d days:\n", days_in_month);

    
    for (day = 1; day <= days_in_month; day++) {
        printf("Day %d: ", day);
        
        if (scanf("%f", &daily_distance) != 1) {
            printf("Invalid input. Please enter a numerical value.\n");
        
            break; 
        }
    
        total_distance += daily_distance;
    }


    printf("\nTotal kilometers walked in the month (%d days) = %.2f km\n", days_in_month, total_distance);

    return 0;
}
