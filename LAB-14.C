/*Write a C program to input a character and check whether it is an alphabet, digit, orspecial character using conditional statements*/
#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);


    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        printf("'%c' is an alphabet.\n", ch);
    }
    
    else if (ch >= '0' && ch <= '9') {
        printf("'%c' is a digit.\n", ch);
    }

    else {
        printf("'%c' is a special character.\n", ch);
    }

    return 0;
}
