//Create a program to Multiply Two Matrices Using Multi-Dimensional Arrays 
#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], product[10][10];
    int r1, c1, r2, c2;
    int i, j, k;

    // Taking dimensions of first matrix
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    // Taking dimensions of second matrix
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    // Checking valid dimensions
    if(r1 <= 0 || r1 > 10 || c1 <= 0 || c1 > 10 ||
       r2 <= 0 || r2 > 10 || c2 <= 0 || c2 > 10)
    {
        printf("Invalid matrix dimensions.");
        return 0;
    }

    // Checking multiplication condition
    if(c1 != r2)
    {
        printf("Matrix multiplication is not possible.");
        return 0;
    }

    // Input first matrix
    printf("\nEnter elements of first matrix:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    printf("\nEnter elements of second matrix:\n");

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Initializing product matrix
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            product[i][j] = 0;
        }
    }

    // Multiplying two matrices
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                product[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    // Displaying resultant matrix
    printf("\nProduct of two matrices:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%d\t", product[i][j]);
        }

        printf("\n");
    }

    return 0;
}
