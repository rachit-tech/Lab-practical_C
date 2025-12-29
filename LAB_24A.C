/*Write a C program that prints the weekly 
lecture schedule for six days (Monday to 
Saturday). 
(a) Using Switch Case. */
#include <stdio.h>

int main() {
    int day;

    printf("Enter the day number (1 for Monday, 2 for Tuesday, ..., 6 for Saturday) to see the lecture schedule:\n");
    scanf("%d", &day);

    printf("\nSchedule for the day:\n");

    
    switch (day) {
        case 1:
            printf("Monday: Physics, Chemistry, Mathematics\n");
            break;
        case 2:
            printf("Tuesday: Chemistry, Physics, English\n");
            break;
        case 3:
            printf("Wednesday: Mathematics, English, Computer Science\n");
            break;
        case 4:
            printf("Thursday: English, Physics Lab, Chemistry Lab\n");
            break;
        case 5:
            printf("Friday: Computer Science, Mathematics, Physical Education\n");
            break;
        case 6:
            printf("Saturday: General Knowledge, Library Time, Project Work\n");
            break;
        default:
            printf("Invalid day number entered. Please enter a number between 1 and 6.\n");
            break;
    }

    return 0;
}
