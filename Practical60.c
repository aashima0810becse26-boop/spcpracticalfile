//Pass or Fail for N Students
#include <stdio.h>
int main()
{
    int n,m,i,counter=0,counterf=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d",&m);
        if(m>=40){
            printf("Student %d: PASS\n",i);
            counter++;
        }
        else{
            printf("Student %d: FAIL\n",i);
            counterf++;
        }
    }
    printf("Passed = %d\n",counter);
    printf("Failed = %d\n",counterf);
    return 0;
}
