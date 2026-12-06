#include<stdio.h>

int main(void){
    int n,num,sum=0,max=0;
    if(scanf("%d",&n)!=1) return 1;
    for(int i=1;i<=n;i++){
        if(scanf("%d",&num)!=1) return 1;
        if(sum+num>num){
            sum=sum+num;
        }else{
            sum=num;
        }
        if(sum>max){

            max=sum;
        }
    }
    printf("%d\n",max);
    return 0;
}