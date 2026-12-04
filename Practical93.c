//left rotate an array by k positions
#include <stdio.h>

int main()
{
    int n, k, i;
    int arr[100];

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    k = k % n;

    for (i = k; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    for (i = 0; i < k; i++)
    {
        printf("%d", arr[i]);

        if (i < k - 1)
            printf(" ");
    }

    return 0;
}
