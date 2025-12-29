/* Write a C program to check whether a given year is a leap year or not. */

#include <stdio.h>


int is_leap(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int year;

    printf("Enter a year: ");

    if (scanf("%d", &year) != 1) {
        printf("Invalid input. Please enter a valid year.\n");
        return 1; 
    }

    if (is_leap(year)) {
        printf("%d is a leap year.\n", year);
    } else {
        printf("%d is not a leap year.\n", year);
    }

    return 0;
}

