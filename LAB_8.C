/*Write a C program that compares user-inputted username and password against predefined credentials using logical 
operators, displaying "Login Successful" if both match or "Invalid Login" otherwise  */

#include <stdio.h>
#include <string.h>

int main() {
    // Predefined credentials
    const char predefined_username[] = "user123";
    const char predefined_password[] = "passABC";

    // Variables to store user input
    char input_username[50];
    char input_password[50];

    // Prompt user for input
    printf("Enter username: ");
    // Read user input into the variables
    scanf("%s", input_username);

    printf("Enter password: ");
    scanf("%s", input_password);

    // Compare input with predefined credentials using logical operators (&&)
    // strcmp returns 0 if the strings are identical
    if (strcmp(input_username, predefined_username) == 0 && strcmp(input_password, predefined_password) == 0) {
        printf("Login Successful\n");
    } else {
        printf("Invalid Login\n");
    }

    return 0;
}
