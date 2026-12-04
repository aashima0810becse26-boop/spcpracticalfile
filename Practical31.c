//Find the Largest of Two Numbers in C
#include <stdio.h>

int main()
{
    int a, b;

    // Read two numbers
    scanf("%d %d", &a, &b);

    // Find the largest number
    if (a > b)
    {
        printf("%d", a);
    }
    else
    {
        printf("%d", b);
    }

    return 0;
}
