//Write a program to evaluate each of the following equations. (i) V = u + at. (ii) S = ut+1/2at2 (iii) T=2*a+√b+9c (iv) H=√b2+p2 
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Taking input from user
    printf("Enter the value of u: ");
    scanf("%f", &u);

    printf("Enter the value of a: ");
    scanf("%f", &a);

    printf("Enter the value of t: ");
    scanf("%f", &t);

    printf("Enter the value of b: ");
    scanf("%f", &b);

    printf("Enter the value of c: ");
    scanf("%f", &c);

    printf("Enter the value of p: ");
    scanf("%f", &p);

    // Evaluating equations
    V = u + a * t;

    S = u * t + 0.5 * a * t * t;

    T = 2 * a + sqrt(b) + 9 * c;

    H = sqrt(b * b + p * p);

    // Displaying results
    printf("\n----- Results -----\n");

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
