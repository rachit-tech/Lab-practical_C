/* Write a program that takes the month number (1–12) as input and displays the number of days in that month using a switch statement*/
#include <stdio.h>

int main() {
    int month;
    int days;

    
    printf("Enter the month number (1-12): ");
    
    
    if (scanf("%d", &month) != 1) {
        printf("Invalid input. Please enter a valid integer month number.\n");
        return 1; 
    }

    switch (month) {
        case 1: 
        case 3: 
        case 5: 
        case 7:  
        case 8: 
        case 10:
        case 12:
            days = 31;
            break;
        case 4:  
        case 6:  
        case 9:  
        case 11:
            days = 30;
            break;
        case 2:  
            days = 28; 
            break;
        default:
            
            printf("Invalid month number. Please enter a number between 1 and 12.\n");
            return 1; 
    }


    printf("Number of days in month %d is %d.\n", month, days);

    return 0; 
}
