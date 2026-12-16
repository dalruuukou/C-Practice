#include<stdio.h>

int main(void){
    int n;
    if(scanf("%d",&n)!=1) return 1;
    int mao[n];
    for(int i=0;i<n;i++){
        if(scanf("%d",&mao[i])!=1) return 1;
    }
    int k;
    if(scanf("%d",&k)!=1) return 1;
    int cai[n];
    for(int i=1;i<=k;i++){
        for(int j=0;j<n;j++){
            if(scanf("%d",&cai[j])!=1) return 1;
        }
        int flag=1,count=n;
        for(int j=0;j<n;j++){
            if(cai[j]==0){
                count--;
                continue;
            }
            else if(cai[j]!=mao[j]){
                printf("Ai Ya\n");
                flag=0;
                break;
            }
        }
        if(flag==1&&count>0){
            printf("Da Jiang!!!\n");
        }else if(count==0){
            printf("Ai Ya\n");
        }
    }
    return 0;
}