//Write user-defined functions for (a) calculating factorial
#include <stdio.h>

// Function to calculate factorial
int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num < 0)
    {
        printf("Factorial is not defined for negative numbers.");
    }
    else if(num > 12)
    {
        printf("Number is too large to calculate using int.");
    }
    else
    {
        result = factorial(num);
        printf("Factorial of %d = %d", num, result);
    }

    return 0;
}

//(b) checking prime number 
#include <stdio.h>

// Function to check prime number
int isPrime(int n)
{
    int i;

    if(n <= 1)
    {
        return 0;
    }

    for(i = 2; i <= n / i; i++)
    {
        if(n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(isPrime(num))
    {
        printf("%d is a prime number.", num);
    }
    else
    {
        printf("%d is not a prime number.", num);
    }

    return 0;
}

//(c) swapping two numbers. 
#include <stdio.h>

// Function to swap two numbers
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("\nBefore swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    // Calling swap function
    swap(&num1, &num2);

    printf("\nAfter swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    return 0;
}
