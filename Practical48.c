//Print a Plus-Shaped Star Pattern
#include <stdio.h>
int main()
{
    int n,i,j;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(i==(n/2)+1 || j==(n/2)+1){
                printf("*");
            }
            else{
                if(j<=(n/2)+1){
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    return 0;
}
