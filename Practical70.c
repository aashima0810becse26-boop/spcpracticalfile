//operator associativity
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c,d;
    scanf("%d %d %d",&a,&b,&c);
    d=a/b*c;
    printf("%d\n",d);
    d=a-b-c;
    printf("%d\n",d);
    d=a%b*c;
    printf("%d\n",d);
    d=(a-=(b-=c));
    printf("%d\n",d);
    return 0;
}
