/* Write a C program to find square of a number 
using function. */
#include <stdio.h>


int square(int num) {

    return num * num;
}

int main() {
    int number, result;


    printf("Enter an integer: ");

    scanf("%d", &number);


    result = square(number);

    printf("The square of %d is %d\n", number, result);

    return 0;
}
