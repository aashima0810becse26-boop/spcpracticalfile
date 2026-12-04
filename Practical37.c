//Find product of digits of a number
#include <stdio.h>

int main()
{
    long long n, product = 1, digit;

    scanf("%lld", &n);

    while (n > 0)
    {
        digit = n % 10;
        product = product * digit;
        n = n / 10;
    }

    printf("%lld", product);

    return 0;
}
