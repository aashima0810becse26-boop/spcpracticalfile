//CPC ST3C
//A
//AB
//ABC
//ABCD
//ABCDE

#include <stdio.h>

int main()
{
    int n, i, j;

    // Input number of lines
    scanf("%d", &n);

    // Outer loop for rows
    for (i = 1; i <= n; i++)
    {
        // Inner loop for alphabets
        for (j = 0; j < i; j++)
        {
            printf("%c", 'A' + j);
        }

        printf("\n");
    }

    return 0;
}
