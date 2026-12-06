#include <stdio.h>

int narcissistic( int number );
void PrintN( int m, int n );
    
int main()
{
    int m, n; 
    scanf("%d %d", &m, &n);
    if ( narcissistic(m) ) printf("%d is a narcissistic number\n", m);
    PrintN(m, n);
    if ( narcissistic(n) ) printf("%d is a narcissistic number\n", n);

    return 0;
}
int narcissistic( int number ){
    int count=0,flag,flagt,sum=0,wei,mi=1;
    flag=number;
    while(flag!=0){
        flag=flag/10;
        count++;
    }
    flagt=number;
    while(flagt!=0){
        wei=flagt%10;
        for(int i=1;i<=count;i++){
            mi=mi*wei;
        }
        sum=sum+mi;
        mi=1;
        flagt=flagt/10;
    }
    if(sum==number){
        return 1;
    }else{
        return 0;
    }
}
void PrintN( int m, int n ){
    for(int i=m+1;i<=n-1;i++){
        if(narcissistic(i)==1){
            printf("%d\n",i);
        }
    }
}