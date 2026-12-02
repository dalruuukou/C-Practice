#include<stdio.h>

int main(void){
    int m,n,i,j,sum=0,count=0,flag;
    if(scanf("%d %d",&m,&n) != 2) return 1;
    for(i=m;i<=n;i++){
        if(i<2) continue;
        flag=1;
        for(j=2;j*j<=i;j++){
            if(i%j==0){
                flag=0;
                break;
                }
            }
        if(flag==1){
            sum=sum+i;
            count++;
        }
    }
    printf("%d和%d之间有%d个素数，这些素数的和是%d。",m,n,count,sum);
    return 0;
}