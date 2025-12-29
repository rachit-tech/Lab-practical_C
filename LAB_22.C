/* A teacher records the attendance of a student for 30 days. Input ‘1’for present 
and ‘0’ for absent. Count the total present days using loops. */
#include <stdio.h>

int main() {
    int total_days = 30;
    int present_count = 0;
    int input_value;

    printf("Enter attendance for %d days (1 for present, 0 for absent):\n", total_days);

    
    for (int day = 1; day <= total_days; day++) {
        printf("Day %d: ", day);
        if (scanf("%d", &input_value) != 1 || (input_value != 0 && input_value != 1)) {
            printf("Invalid input. Please enter 0 or 1.\n");
    
            day--;
        
            while (getchar() != '\n'); 
            continue; 
        }

        if (input_value == 1) {
            present_count++;
        }
    }

    printf("\nTotal present days: %d\n", present_count);

    return 0;
}
 