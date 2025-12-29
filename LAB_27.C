/*Write a C program to find largest number 
among three number using function.  */

#include <stdio.h>

int find_largest(int num1, int num2, int num3);

int main() {
    int number1, number2, number3, largest;

    printf("Enter three numbers: ");
    
    scanf("%d %d %d", &number1, &number2, &number3);

    largest = find_largest(number1, number2, number3);

    printf("The largest number among %d, %d, and %d is %d\n", number1, number2, number3, largest);

    return 0;
}

int find_largest(int num1, int num2, int num3) {
    if (num1 >= num2 && num1 >= num3) {
        return num1;
    } else if (num2 >= num1 && num2 >= num3) {
        return num2;
    } else {
        return num3;
    }
}

