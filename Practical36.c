//How many numbers are equal to its reverse 
#include <stdio.h>

int main()
{
    int a, b, i, temp, digit, reverse, count = 0;

    scanf("%d %d", &a, &b);

    for (i = a; i <= b; i++)
    {
        temp = i;
        reverse = 0;

        // Reverse the number
        while (temp > 0)
        {
            digit = temp % 10;
            reverse = reverse * 10 + digit;
            temp = temp / 10;
        }

        // Check whether the number is palindrome
        if (i == reverse)
        {
            count++;
        }
    }

    printf("%d", count);

    return 0;
}
