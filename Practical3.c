//to write a program using macros and preprocessor directives and to use #define to create constants and include stdio.h. also demonstrate the effect of comments in your code. 
#include <stdio.h>

// Defining constants using macros
#define PI 3.14
#define NUM 10

int main()
{
    // Declaring variables
    float radius = 5.0, area;

    /* Calculating the area of a circle
       using the value of PI */
    area = PI * radius * radius;

    // Displaying the results
    printf("Value of PI = %.2f\n", PI);
    printf("Number = %d\n", NUM);
    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f\n", area);

    return 0;
}
