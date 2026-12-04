//consecutive sum splits
#include <stdio.h>

int main()
{
    int n, start, sum, i, count = 0;

    scanf("%d", &n);

    for (start = 1; start < n; start++)
    {
        sum = 0;

        for (i = start; sum < n; i++)
        {
            sum += i;
        }

        if (sum == n)
        {
            for (i = start; i < start + 1; i++)
            {
                sum = 0;
                while (sum < n)
                {
                    sum += i;
                    printf("%d", i);
                    if (sum < n)
                        printf(" ");
                    i++;
                }
            }
            printf("\n");
            count++;
        }
    }

    printf("%d", count);

    return 0;
}
