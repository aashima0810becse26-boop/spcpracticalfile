//Hollow Diamond Using Numbers 
#include <stdio.h>

int main()
{
    int n, i, j, mid;

    scanf("%d", &n);

    mid = n - 1;

    for (i = 0; i < 2 * n - 1; i++)
    {
        int digit, spaces;

        if (i < n)
        {
            digit = i + 1;
            spaces = mid - i;
        }
        else
        {
            digit = 2 * n - 1 - i;
            spaces = i - mid;
        }

        for (j = 0; j < 2 * n - 1; j++)
        {
            if (j == spaces || j == 2 * n - 2 - spaces)
            {
                printf("%d", digit);
            }
            else
            {
                printf("0");
            }
        }

        printf("\n");
    }

    return 0;
}
