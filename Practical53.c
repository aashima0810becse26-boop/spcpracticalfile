//Digital Root Using do-while Loop
#include <stdio.h>

int main()
{
    unsigned long long n, sum;
    int digit, rounds = 0;

    scanf("%llu", &n);

    do
    {
        sum = 0;

        // Calculate sum of digits
        do
        {
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;

        } while (n > 0);

        n = sum;
        rounds++;

    } while (n >= 10);

    printf("Digital Root = %llu\n", n);
    printf("Rounds = %d", rounds);

    return 0;
}
