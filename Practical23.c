// Practice while an array of integers is given, find all duplicates in the array. 
#include <stdio.h>

int main()
{
    int arr[100], n, i, j, k;
    int found;

    // Taking array size
    printf("Enter the size of array: ");
    scanf("%d", &n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid array size.");
        return 0;
    }

    // Taking array elements
    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements are: ");

    found = 0;

    // Finding duplicate elements
    for(i = 0; i < n; i++)
    {
        // Checking whether element appeared earlier
        for(k = 0; k < i; k++)
        {
            if(arr[i] == arr[k])
            {
                break;
            }
        }

        if(k < i)
        {
            continue;
        }

        // Checking for duplicate elements
        for(j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if(found == 0)
    {
        printf("No duplicates found.");
    }

    return 0;
}
