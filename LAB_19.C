/* A household records electricity usage for 7days. Write a program to input daily 
usage (in units) and calculate the total weekly consumption using loops. */

#include <stdio.h>

int main() {
    
    int day;
    float daily_usage, total_usage = 0.0;

    printf("Enter daily electricity usage for 7 days (in units):\n");

    
    for (day = 1; day <= 7; day++) {
        printf("Day %d usage: ", day);
    
        scanf("%f", &daily_usage);

        
        total_usage += daily_usage;
    }

    
    printf("\nTotal weekly electricity consumption: %.2f units\n", total_usage);

    return 0;
}
