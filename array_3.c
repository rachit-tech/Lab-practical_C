/* Write a program to delete an element from a specified position in an array.*/
#include <stdio.h>

int main() {
    int array[100];
    int position, i, n;

    printf("Enter the number of elements in the array (max 100): ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }

    printf("Enter the position you want to delete (1 to %d): ", n);
    scanf("%d", &position);

    if (position >= n + 1) {
        printf("Deletion not possible because the position is out of bounds.\n");
    } else {
        
        for (i = position - 1; i < n - 1; i++) {
            array[i] = array[i + 1];
        }

        
        n--;

        printf("Resultant array after deletion:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", array[i]);
        }
        printf("\n");
    }

    return 0;
}
