//Opposite Signs and XOR Swap
#include <stdio.h>

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    // Check whether numbers have opposite signs
    if ((a ^ b) < 0)
        printf("Opposite Signs\n");
    else
        printf("Same Signs\n");

    // Swap using XOR
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After Swap: a = %d, b = %d", a, b);

    return 0;
}
