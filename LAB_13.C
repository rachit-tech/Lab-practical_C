/*  Write a C program that accepts marks of a student and displays the grade according to the Marks using conditional logic. (Marks ≥ 90 
→ Grade A, Marks ≥ 75 and < 90 → Grade B, Marks ≥ 50 and < 75 → Grade C, Marks < 50 → Grade F).*/
#include <stdio.h>

int main() {
    int marks;


    printf("Enter the student's marks (0-100): ");
    
    scanf("%d", &marks);

    
    if (marks >= 90) {
        printf("Grade: A\n");
    } else if (marks >= 75 && marks < 90) {
        printf("Grade: B\n");
    } else if (marks >= 50 && marks < 75) {
        printf("Grade: C\n");
    } else {
        printf("Grade: F\n");
    }

    return 0;
}
