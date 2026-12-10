//to print right angled * triangle 
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

//to print right angled * triangle with leading trailing spaces 
#include <stdio.h>

int main()
{
    int i, j, space;

    for(i = 1; i <= 5; i++)
    {
        // Printing leading spaces
        for(space = 1; space <= 5 - i; space++)
        {
            printf("  ");
        }

        // Printing stars
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
