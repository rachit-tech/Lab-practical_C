/*(b) A square with 4 columns and 4 rows. 
*/
#include <stdio.h>

int main() {
    int rows = 4;
    int columns = 4;
    int i, j;

    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            printf("* "); 
        }
        printf("\n"); 
    }

    return 0;
}
