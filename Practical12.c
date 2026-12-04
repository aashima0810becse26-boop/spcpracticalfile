//Create a program to check a number is Armstrong or not using for loop. 
#include <stdio.h>

int main()
{
    int num, original, temp;
    int digit, count = 0;
    int sum = 0, power, i;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    temp = num;

    // Counting the number of digits
    for (; temp != 0; temp = temp / 10)
    {
        count++;
    }

    // Calculating sum of powers of digits
    temp = num;

    for (; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    // Checking Armstrong number
    if (sum == original)
    {
        printf("%d is an Armstrong number.", original);
    }
    else
    {
        printf("%d is not an Armstrong number.", original);
    }

    return 0;
}
