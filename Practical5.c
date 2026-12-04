//to declare variables of different types (int, float, char) and constants. Also assign values and print them. Experiment with naming conventions and scope. 
#include <stdio.h>

// Global variable
int globalNumber = 100;

// Constant declaration
#define PI 3.14

int main()
{
    // Declaring variables
    int age = 19;
    float marks = 85.5;
    char grade = 'A';

    // Local variable
    int studentCount = 50;

    // Displaying variable values
    printf("Integer value = %d\n", age);
    printf("Float value = %.2f\n", marks);
    printf("Character value = %c\n", grade);

    // Displaying constant
    printf("Value of PI = %.2f\n", PI);

    // Displaying global and local variables
    printf("Global Number = %d\n", globalNumber);
    printf("Student Count = %d\n", studentCount);

    return 0;
}
