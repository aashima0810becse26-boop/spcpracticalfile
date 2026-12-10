//Experiment with auto, static, register, and extern variables. 
#include <stdio.h>

// Global variable declaration
int x = 100;

// Function to demonstrate static variable
void staticDemo()
{
    static int count = 0;

    count++;

    printf("Static variable count = %d\n", count);
}

int main()
{
    // Demonstrating auto variable
    auto int a = 10;

    // Demonstrating register variable
    register int r = 20;

    // Demonstrating extern variable
    extern int x;

    printf("Auto variable = %d\n", a);

    printf("Register variable = %d\n", r);

    printf("Extern variable = %d\n", x);

    // Calling function multiple times
    printf("\nStatic variable demonstration:\n");

    staticDemo();
    staticDemo();
    staticDemo();

    return 0;
}
