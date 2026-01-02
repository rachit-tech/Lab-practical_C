/*Write a C program to search for a given number in an array using linear search.*/
#include <stdio.h>

int linear_search(int array[], int size, int target) {
    
    for (int i = 0; i < size; i++) {
        if (array[i] == target) {
            
            return i;
        }
    }
    
    return -1;
}

int main() {
    int arr[] = {10, 20, 80, 30, 60, 50, 110, 130, 170};
    int target = 60;
    
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = linear_search(arr, n, target);

    if (result == -1) {
        printf("Element %d not found in the array.\n", target);
    } else {
        printf("Element %d found at index %d.\n", target, result);
    }

    return 0;
}
