/* Write a C program that prints the weekly 
lecture schedule for six days (Monday to 
Saturday)
USING IF ELSE */
#include <stdio.h>

int main() {
    // Loop through the six days of the week, represented as integers 1 to 6
    for (int day = 1; day <= 6; day++) {
        // Use if-else if conditions to determine the day and its schedule
        if (day == 1) {
            printf("Monday: Physics, Chemistry, Calculus\n");
        } else if (day == 2) {
            printf("Tuesday: Chemistry, Physics, Biology\n");
        } else if (day == 3) {
            printf("Wednesday: Programming, Data Structures, English\n");
        } else if (day == 4) {
            printf("Thursday: Data Structures, Programming, Ethics\n");
        } else if (day == 5) {
            printf("Friday: English, Physics Lab, Chemistry Lab\n");
        } else if (day == 6) {
            printf("Saturday: Programming Lab, Physics Revision, General Studies\n");
        }
    }
    
    return 0;
}
