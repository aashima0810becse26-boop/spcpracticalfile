//Palindrome Number Using while Loop
#include <stdio.h>

int main()
{
    long long n, original, reverse = 0;
    int digit, count = 0;

    scanf("%lld", &n);

    original = n;

    // Reverse the number and count digits
    while (n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;

        count++;
        n = n / 10;
    }

    // Handle zero as a single-digit number
    if (count == 0)
    {
        count = 1;
    }

    printf("Reverse = %lld\n", reverse);
    printf("Digits = %d\n", count);

    if (original == reverse)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }

    return 0;
}
