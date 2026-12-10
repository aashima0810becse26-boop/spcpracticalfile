//Write program to Display Prime Numbers Between Intervals Using Function. 
#include <stdio.h>

// Function to check whether a number is prime
int isPrime(int n)
{
    int i;

    if(n <= 1)
    {
        return 0;
    }

    for(i = 2; i <= n / 2; i++)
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
    int start, end, i;

    // Taking interval input from user
    printf("Enter the starting number: ");
    scanf("%d", &start);

    printf("Enter the ending number: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);

    // Checking each number in the interval
    for(i = start; i <= end; i++)
    {
        if(isPrime(i))
        {
            printf("%d ", i);
        }
    }

    return 0;
}
