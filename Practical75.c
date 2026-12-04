//sum of digits and digital roots
#include <stdio.h>
long long int sumOfDigits(long long n){
    if(n==0){
        return 0;
    }
    return n%10+sumOfDigits(n/10);
}
long long digitalRoots(long long n) {
    if(n<10){
        return n;
    }
    return digitalRoots(sumOfDigits(n));
}
int main()
{
    long long int n;
    scanf("%lld",&n);
    printf("%lld %lld",sumOfDigits(n),digitalRoots(n));
    return 0;
}
