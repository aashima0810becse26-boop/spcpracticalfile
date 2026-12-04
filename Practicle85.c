//zigzag number triangle
#include <stdio.h>

int main()
{
    int n, i, j, num = 1, start;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        start = num;

        if (i % 2 == 1)
        {
            for (j = 1; j <= i; j++)
            {
                printf("%d", num);
                num++;

                if (j < i)
                    printf(" ");
            }
        }
        else
        {
            num = start + i - 1;

            for (j = 1; j <= i; j++)
            {
                printf("%d", num);
                num--;

                if (j < i)
                    printf(" ");
            }

            num = start + i;
        }

        printf("\n");
    }

    return 0;
}
