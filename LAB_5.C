/*WRITE A C PROGRAM TO DEMONSTRATE THE DIFFERENCE BETWEEN ++X(pre-increment)and x++(post-increment)in an arithmetic expression  */

#include <stdio.h>

int main() {
    int x, y, z;

    
    x = 5;

    y = ++x;
    printf("--- Pre-increment (y = ++x) ---\n");
    printf("Original x was 5.\n");
    printf("Value of x after ++x: %d\n", x); 
    printf("Value of y assigned: %d\n\n", y); 


    z = 5;
    
    y = z++;
    printf("--- Post-increment (y = z++) ---\n");
    printf("Original z was 5.\n");
    printf("Value of z after z++: %d\n\n", z);
    printf("Value of y assigned: %d\n\n", y); 

    
    x = 10;
    y = 5;
    z = (++x) + (y++);
    printf("--- In a complex expression (z = (++x) + (y++)) ---\n");
    printf("Original x was 10, original y was 5.\n");
    printf("Value of z (11 + 5): %d\n", z);
    printf("Value of x after expression: %d\n", x); 
    printf("Value of y after expression: %d\n", y); 

    return 0;
}
