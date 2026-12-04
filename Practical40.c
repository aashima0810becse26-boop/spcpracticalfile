//calculate the equation
#include <stdio.h>

int main()
{
    int a, b, c, x, result;

    scanf("%d %d %d %d", &a, &b, &c, &x);

    result = a * x * x + b * x + c;

    printf("%d", result);

    return 0;
}
