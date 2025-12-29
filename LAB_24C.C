/* Write a C program that prints the weekly 
lecture schedule for six days (Monday to 
Saturday) Taking input from user and display 
schedule as per user input. (Take input from 1 
to 6)
 */
#include <stdio.h>

int main() {
    int day_choice;

    printf("Enter the day number (1 for Monday to 6 for Saturday) to see the schedule: ");
    
    
    if (scanf("%d", &day_choice) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }


    switch (day_choice) {
        case 1:
            printf("\n--- Monday Schedule ---\n");
            printf("9:00 AM - 10:00 AM: Mathematics\n");
            printf("10:00 AM - 11:00 AM: Physics\n");
            printf("11:00 AM - 12:00 PM: Chemistry\n");
            printf("12:00 PM - 01:00 PM: Lunch Break\n");
            printf("01:00 PM - 03:00 PM: Computer Science Lab\n");
            break;
        case 2:
            printf("\n--- Tuesday Schedule ---\n");
            printf("9:00 AM - 10:00 AM: Physics\n");
            printf("10:00 AM - 11:00 AM: Mathematics\n");
            printf("11:00 AM - 12:00 PM: English\n");
            printf("12:00 PM - 01:00 PM: Lunch Break\n");
            printf("01:00 PM - 03:00 PM: Chemistry Lab\n");
            break;
        case 3:
            printf("\n--- Wednesday Schedule ---\n");
            printf("9:00 AM - 10:00 AM: Chemistry\n");
            printf("10:00 AM - 11:00 AM: Biology\n");
            printf("11:00 AM - 12:00 PM: Physics\n");
            printf("12:00 PM - 01:00 PM: Lunch Break\n");
            printf("01:00 PM - 03:00 PM: Library Session\n");
            break;
        case 4:
            printf("\n--- Thursday Schedule ---\n");
            printf("9:00 AM - 10:00 AM: Mathematics\n");
            printf("10:00 AM - 11:00 AM: History\n");
            printf("11:00 AM - 12:00 PM: Computer Science\n");
            printf("12:00 PM - 01:00 PM: Lunch Break\n");
            printf("01:00 PM - 03:00 PM: Physics Lab\n");
            break;
        case 5:
            printf("\n--- Friday Schedule ---\n");
            printf("9:00 AM - 10:00 AM: Geography\n");
            printf("10:00 AM - 11:00 AM: Chemistry\n");
            printf("11:00 AM - 12:00 PM: Mathematics\n");
            printf("12:00 PM - 01:00 PM: Lunch Break\n");
            printf("01:00 PM - 03:00 PM: Sports Activity\n");
            break;
        case 6:
            printf("\n--- Saturday Schedule ---\n");
            printf("9:00 AM - 11:00 AM: Project Work\n");
            printf("11:00 AM - 12:00 PM: General Knowledge\n");
            printf("12:00 PM - 01:00 PM: Lunch Break\n");
            printf("01:00 PM - 02:00 PM: Doubt Session\n");
            break;
        default:
            printf("\nInvalid input! Please enter a number between 1 and 6.\n");
            break;
    }

    return 0;
}
