//sum of primary and secondary diagonals
#include <stdio.h>

int main()
{
    int n, i, j;
    int primarySum = 0, secondarySum = 0;

    scanf("%d", &n);

    int a[n][n];

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {
        primarySum += a[i][i];
        secondarySum += a[i][n - 1 - i];
    }

    printf("%d\n", primarySum);
    printf("%d", secondarySum);

    return 0;
}
