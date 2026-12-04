//is the array sorted 
#include <stdio.h>

int isSorted(int arr[], int n)
{
    // Base condition
    if (n == 1)
        return 1;
    if (arr[n - 1] < arr[n - 2])
        return 0;

    return isSorted(arr, n - 1);
}

int main()
{
    int n, i;

    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    if (isSorted(arr, n))
        printf("Sorted");
    else
        printf("Not Sorted");

    return 0;
}
