//Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations. 
#include <stdio.h>

int main()
{
    // Different data types
    int a = 10, b = 5;
    float x = 12.5;
    double y = 25.6789;
    char ch = 'A';

    // Type modifiers
    short int s = 100;
    long int l = 100000;
    unsigned int u = 200;
    signed int si = -50;

    // Displaying values
    printf("Different Data Types:\n");
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", x);
    printf("Double = %.4lf\n", y);
    printf("Character = %c\n", ch);

    // Displaying type modifiers
    printf("\nType Modifiers:\n");
    printf("Short Integer = %hd\n", s);
    printf("Long Integer = %ld\n", l);
    printf("Unsigned Integer = %u\n", u);
    printf("Signed Integer = %d\n", si);

    // Displaying sizes
    printf("\nSizes of Data Types:\n");
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of double = %zu bytes\n", sizeof(y));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));

    // Arithmetic operations
    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    return 0;
}
