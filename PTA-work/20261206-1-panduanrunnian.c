#include<stdio.h>

int Year(int n);
int main(void)
{
    int year,flag;
    if(scanf("%d",&year)!=1) return 1;
    flag=Year(year);
    if(flag==1)
        printf("%d is a leap year.",year);
    else
        printf("%d is not a leap year.",year);
    return 0;
}

int Year(int n){
    if((n%4==0&&n%100!=0)||(n%400==0)){
        return 1;
    }else{
        return 0;
    }
}