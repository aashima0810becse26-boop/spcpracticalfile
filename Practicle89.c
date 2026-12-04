//second largest elemnet
#include <stdio.h>
#include<limits.h>
int main()
{
    int n,found=0,first=INT_MIN,second=INT_MIN;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int max=a[0];
    for(int i=0;i<n;i++){
       if(a[i]>first){
           if(first==INT_MIN){
               first=a[i];
           }
           else{
               second=first;
               first=a[i];
               found=1;
           }
       } 
        else if(a[i]<first && a[i]>second){
            second=a[i];
            found=1;
        }
    }
    if(found==1){
        printf("%d",second);
    }
    else{
        printf("-1");
    }
    return 0;
}
