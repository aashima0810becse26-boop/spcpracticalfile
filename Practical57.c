//Sum, Count and Maximum Until Zero 
#include <stdio.h>

int main()
{
    int num, count = 0;
    int sum = 0, max;

    do
    {
        scanf("%d", &num);

        if (num != 0)
        {
            if (count == 0)
            {
                max = num;
            }
            else if (num > max)
            {
                max = num;
            }

            sum = sum + num;
            count++;
        }

    } while (num != 0);

    if (count == 0)
    {
        printf("No numbers entered");
    }
    else
    {
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d", max);
    }

    return 0;
}
