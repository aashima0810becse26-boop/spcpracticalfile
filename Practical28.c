//Create  a  program to add two complex numbers using the concept of structures in C. 
#include <stdio.h>

// Define structure
struct Complex
{
    float real;
    float imaginary;
};

int main()
{
    struct Complex c1, c2, sum;

    // Input first complex number
    printf("Enter first complex number:\n");

    printf("Enter real part: ");
    scanf("%f", &c1.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c1.imaginary);

    // Input second complex number
    printf("\nEnter second complex number:\n");

    printf("Enter real part: ");
    scanf("%f", &c2.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c2.imaginary);

    // Add real and imaginary parts
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    // Display the result
    printf("\nSum of complex numbers = %.2f %+.2fi\n",
           sum.real, sum.imaginary);

    return 0;
}
