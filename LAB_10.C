/*Write a C program to accept an integer from the user and check whether it is even or odd using an if-else statement. */
#include <stdio.h>

int main() {
    
    int number;

    
    printf("Enter an integer: ");

    
    scanf("%d", &number);

    
    if (number % 2 == 0) {
        printf("%d is an even number.\n", number);
    } else {
    
        printf("%d is an odd number.\n", number);
    }


    return 0;
}
