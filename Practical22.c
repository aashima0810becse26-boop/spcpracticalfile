//Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks.
#include <stdio.h>

int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;

    // Taking number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Checking valid input
    if(n <= 0 || n > 100)
    {
        printf("Invalid number of students.");
        return 0;
    }

    // Taking marks as input
    for(i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);

        total = total + marks[i];
    }

    // Initializing highest and lowest
    highest = marks[0];
    lowest = marks[0];

    // Finding highest and lowest marks
    for(i = 1; i < n; i++)
    {
        if(marks[i] > highest)
        {
            highest = marks[i];
        }

        if(marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    // Calculating average
    average = (float)total / n;

    // Displaying results
    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);

    return 0;
}


//Also implement a 2D array for matrix addition. 
#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], sum[10][10];
    int rows, cols, i, j;

    // Taking matrix dimensions
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    // Checking valid dimensions
    if(rows <= 0 || rows > 10 || cols <= 0 || cols > 10)
    {
        printf("Invalid matrix dimensions.");
        return 0;
    }

    // Input first matrix
    printf("\nEnter elements of first matrix:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    printf("\nEnter elements of second matrix:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Adding two matrices
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Displaying resultant matrix
    printf("\nSum of two matrices:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%d\t", sum[i][j]);
        }

        printf("\n");
    }

    return 0;
}
