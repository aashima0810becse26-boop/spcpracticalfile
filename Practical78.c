//armstrong numbers in a range 
#include <stdio.h>

int isArmstrong(int n)
{
    int original = n, temp = n;
    int digits = 0, digit, sum = 0;
    int power, i;

    // Count digits
    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    temp = n;

    // Calculate sum of digits raised to power
    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= digits; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
        return 1;
    else
        return 0;
}

int main()
{
    int a, b, i, found = 0;

    scanf("%d %d", &a, &b);

    for (i = a; i <= b; i++)
    {
        if (isArmstrong(i) == 1)
        {
            if (found > 0)
                printf(" ");

            printf("%d", i);
            found++;
        }
    }

    if (found == 0)
        printf("-1");

    return 0;
}
