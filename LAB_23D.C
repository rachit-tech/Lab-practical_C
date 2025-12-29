/* (d) A reverse right-angle triangle with 5 
columns and 5 rows. 
*/

#include <stdio.h>

int main() {
    int rows = 5;
    int i, j;

    for (i = rows; i >= 1; i--) {

        for (j = 1; j <= i; j++) {
            printf("*");
        }
        
        printf("\n");
    }

    return 0;
}
