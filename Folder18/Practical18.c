//Write programs for: (a) printing first 10 Fibonacci numbers, 
#include <stdio.h>

int main()
{
    int first = 0, second = 1, next, i;

    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}

//b)  sum of even numbers till N
#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    // Taking input from user
    printf("Enter the value of N: ");
    scanf("%d", &n);

    // Calculating sum of even numbers
    for(i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers up to %d = %d", n, sum);

    return 0;
}

//(c) use break/continue/goto in a loop. 
#include <stdio.h>

int main()
{
    int i;

    // Demonstrating break statement
    printf("Using break:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
        {
            break;
        }

        printf("%d ", i);
    }

    // Demonstrating continue statement
    printf("\n\nUsing continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        {
            continue;
        }

        printf("%d ", i);
    }

    // Demonstrating goto statement
    printf("\n\nUsing goto:\n");

    i = 1;

    repeat:
    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto repeat;
    }

    return 0;
}
