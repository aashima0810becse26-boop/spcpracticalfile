//Use array concept to find transpose of a Matrix 
#include <stdio.h>

int main()
{
    int a[10][10], transpose[10][10];
    int r, c, i, j;

    // Input the number of rows and columns
    printf("Enter the number of rows: ");
    scanf("%d", &r);

    printf("Enter the number of columns: ");
    scanf("%d", &c);

    // Check valid dimensions
    if (r < 1 || r > 10 || c < 1 || c > 10)
    {
        printf("Invalid matrix dimensions.");
        return 0;
    }

    // Input matrix elements
    printf("Enter the elements of the matrix:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Find the transpose
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            transpose[j][i] = a[i][j];
        }
    }

    // Display the original matrix
    printf("\nOriginal Matrix:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    // Display the transpose matrix
    printf("\nTranspose of the Matrix:\n");

    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
        {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
