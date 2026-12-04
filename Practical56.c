//sum of even and odd numbers from 1 to n
#include <stdio.h>

int main()
{
    int n, i;
    int evenSum = 0, oddSum = 0;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            evenSum = evenSum + i;
        }
        else
        {
            oddSum = oddSum + i;
        }
    }

    printf("Even Sum = %d\n", evenSum);
    printf("Odd Sum = %d", oddSum);

    return 0;
}
