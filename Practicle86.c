//pythagorean triplet counter
#include <stdio.h>

int main()
{
    int n,i,j,k,count=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=i;j<=n;j++){
            for(k=j;k<=n;k++){
                if(i<j<k && i*i+j*j==k*k){
                    count=count+1;
                }
            }
        }
    }
    printf("%d",count);

    return 0;
}
