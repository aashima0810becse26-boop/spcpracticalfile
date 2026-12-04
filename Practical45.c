//Print an Odd Number Triangle Pattern
#include <stdio.h>
int main()
{
    int n,i,j,a;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            a=2*j-1;
            printf("%d",a);
        }
        printf("\n");
    }
    return 0;
}
