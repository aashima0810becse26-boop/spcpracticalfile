//Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types. 
#include <stdio.h>

int main()
{
    int a, b, c, max;

    // Taking input from user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nMaximum number = %d\n", max);

    // Type casting examples
    int num = 10;
    float value = 25.75;
    char ch = 'A';

    // int to float
    float f = (float)num;

    // float to int
    int i = (int)value;

    // char to int
    int ascii = (int)ch;

    // int to char
    char character = (char)66;

    printf("\n----- Type Casting -----\n");
    printf("Integer to Float = %.2f\n", f);
    printf("Float to Integer = %d\n", i);
    printf("Character to Integer (ASCII) = %d\n", ascii);
    printf("Integer to Character = %c\n", character);

    return 0;
}
