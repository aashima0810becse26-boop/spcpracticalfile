//Create a  program to add two distances in inch & feet using the concept of structures. 
#include <stdio.h>

// Define structure
struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance d1, d2, sum;

    // Input first distance
    printf("Enter first distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d1.feet);

    printf("Enter inches: ");
    scanf("%d", &d1.inch);

    // Input second distance
    printf("\nEnter second distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d2.feet);

    printf("Enter inches: ");
    scanf("%d", &d2.inch);

    // Add both distances
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert inches into feet
    sum.feet = sum.feet + sum.inch / 12;
    sum.inch = sum.inch % 12;

    // Display result
    printf("\nSum of distances:\n");
    printf("%d feet and %d inches\n", sum.feet, sum.inch);

    return 0;
}
