#include<stdio.h>

unsigned long  Fact(unsigned int  n);

int main(void){
    unsigned int n,sum;
    if(scanf("%u",&n) != 1) return 1;
    sum=Fact(n) *5;
    printf("sum=%u",sum);
    return 0;
}
unsigned long  Fact(unsigned int  n)
{
    int  i,sum=1;
    unsigned long result = 1;
    for (i=2; i<=n; i++){
        result *= i;
        sum=sum+result;
    }
    return sum;
}