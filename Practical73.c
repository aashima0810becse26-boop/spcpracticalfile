//strong number check
#include <stdio.h>
int main()
{
    int i,n,dig,sum=0;
    scanf("%d",&n);
    int m=n;
    while(n!=0){
        int fact=1;
        dig=n%10;
        for(int i=1;i<=dig;i++){
            fact=fact*i;
        }
        sum=sum+fact;
        n=n/10;
    }
    if(sum==m){
        printf("Strong");
    }
    else{
        printf("Not Strong");
    }
    return 0;
}
