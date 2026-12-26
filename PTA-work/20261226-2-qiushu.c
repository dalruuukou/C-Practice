#include<stdio.h>

int main(void){
    int n;
    if(scanf("%d",&n)!=1) return 1;
    int shu[n];
    for(int i=0;i<n;i++){
        if(scanf("%d",&shu[i])!=1) return 1;
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            int temp=shu[j+1];
            if(shu[j]<shu[j+1]){
                shu[j+1]=shu[j];
                shu[j]=temp;
            }
        }
    }
    printf("%d",shu[1]);
    return 0;
}