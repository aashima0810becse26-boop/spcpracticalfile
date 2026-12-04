//Find the Intersection of Two Ranges of Numbers
#include <stdio.h>

int main()
{
    int a, b, c, d;
    int start, end, i;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    // Find the common range
    if (a > c)
        start = a;
    else
        start = c;

    if (b < d)
        end = b;
    else
        end = d;

    // Check whether intersection exists
    if (start > end)
    {
        printf("No intersection");
    }
    else
    {
        for (i = start; i <= end; i++)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
