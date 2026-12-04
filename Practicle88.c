//reverse an array in place 
#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int a[n],b[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int j=0;
    for(int i=n-1;i>=0;i--){
       b[j]=a[i];
       j++;
        printf("%d ",a[i]);
    }
    return 0;
}
