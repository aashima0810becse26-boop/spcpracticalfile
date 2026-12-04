//clockwise spiral number matrix


#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int A[n][n];
    int top=0,right=n-1,left=0,bottom=n-1;
    int count =1;
    while(top<=bottom && left<=right){
        for(int i=left;i<=right;i++)
            A[top][i]=count++;
        top++;
        for(int i=top;i<=bottom;i++)
            A[i][right]=count++;
        right--;
        if(top<=bottom){
            for(int i=right;i>=left;i--)
                A[bottom][i]=count++;
            bottom--;
        }
        
        if (left<=right){
            for(int i=bottom;i>=top;i--)
                A[i][left]=count++;
        }   
    left++;
    }for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) {
            printf(" " );
            }
            printf("%d", A[i][j]);
        }
        printf("\n");
    }


    return 0;
}
