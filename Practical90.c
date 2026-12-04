//sum and average of array elements
#include <stdio.h>
int main()
{
    int n;
    int sum=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    float average=(float)sum/n;
    printf("%d\n",sum);
    printf("%.2f",average);
    return 0;
}
