//Evaluate Expressions by Operator Precedence
#include <stdio.h>

int main()
{
    int a,b,c,d;
    scanf("%d %d %d",&a,&b,&c);
    d=a+b*c;
    printf("%d\n",d);
    d=(a+b<<c);
    printf("%d\n",d);
    d=(a|b&c);
    printf("%d\n",d);
    d=(a-b>>1);
    printf("%d\n",d);
    return 0;
}
