//Triangle Classification Using Nested if
#include <stdio.h>

int main()
{
    int T, a, b, c;

    scanf("%d", &T);

    while (T--)
    {
        scanf("%d %d %d", &a, &b, &c);

        // First check whether the triangle is valid
        if (a + b > c && a + c > b && b + c > a)
        {
            // Nested if to classify the triangle
            if (a == b)
            {
                if (b == c)
                    printf("Equilateral\n");
                else
                    printf("Isosceles\n");
            }
            else
            {
                if (a == c || b == c)
                    printf("Isosceles\n");
                else
                    printf("Scalene\n");
            }
        }
        else
        {
            printf("Invalid Triangle\n");
        }
    }

    return 0;
}
