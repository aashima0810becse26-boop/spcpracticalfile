//happy numbers in a range
#include <stdio.h>

int main()
{
    int L, R, n, digit, sum, i, found = 0;

    scanf("%d %d", &L, &R);

    for (i = L; i <= R; i++)
    {
        n = i;

        while (n != 1 && n != 4)
        {
            sum = 0;

            while (n > 0)
            {
                digit = n % 10;
                sum += digit * digit;
                n /= 10;
            }

            n = sum;
        }

        if (n == 1)
        {
            if (found > 0)
                printf(" ");

            printf("%d", i);
            found++;
        }
    }

    if (found == 0)
        printf("-1");

    return 0;
}
