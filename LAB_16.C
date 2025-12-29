/* Write a program where the user inputs a color (Red, Yellow, Green) as a number (1, 2, 3). Use a switch statement to display:
( Red → Stop, Yellow → Ready, Green → Go).*/

#include <stdio.h>

int main() {
    int color_code;


    printf("Enter a color code (1 for Red, 2 for Yellow, 3 for Green): ");
    
    
    if (scanf("%d", &color_code) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1; 
    }


    switch (color_code) {
        case 1:
            printf("Red -> Stop\n");
            break;
        case 2:
            printf("Yellow -> Ready\n");
            break;
        case 3:
            printf("Green -> Go\n");
            break;
        default:
            printf("Invalid color code entered. Please enter 1, 2, or 3.\n");
    }

    return 0;
}
