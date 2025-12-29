/* WRITE A C PROGRAM TO DECLARE VARIABLES  OF TYPES INT,FLOAT, CHAR,DOUBLE.
 INITIALIZE THEM WITH VALUES AND SIZES USING SIZES USING SIZE OF OPERATOR */
 #include <stdio.h>

int main() {
    
    int int_var = 10;
    float float_var = 3.14f; 
    char char_var = 'A';
    double double_var = 2.71828;

    
    printf("Variable int_var:\n");
    printf("Value: %d\n", int_var);
    printf("Size: %lu bytes\n\n", sizeof(int_var)); 

    printf("Variable float_var:\n");
    printf("Value: %f\n", float_var);
    printf("Size: %lu bytes\n\n", sizeof(float_var));

    printf("Variable char_var:\n");
    printf("Value: %c\n", char_var);
    printf("Size: %lu bytes\n\n", sizeof(char_var));

    printf("Variable double_var:\n");
    printf("Value: %lf\n", double_var); 
    printf("Size: %lu bytes\n\n", sizeof(double_var));

    return 0;
}
