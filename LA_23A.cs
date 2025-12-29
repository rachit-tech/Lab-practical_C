LA_23A.C
/* Write a c program to print following pattern 
using asterisk (*): - 
(a) Rectangle with 7 columns and 4 rows. 
*/
#include <stdio.h>

int main() {
    int i, j;
    int rows = 4;    
    int columns = 7; 

    
    for (i = 1; i <= rows; i++) {

        for (j = 1; j <= columns; j++) {
            printf("*"); 
        }
        printf("\n"); 
    }

    return 0;
}
