#include<stdio.h>

#define max 20

int main(void){
    int n;
    if(scanf("%d",&n)!=1) return 1;
    int shu[n];
    for(int i=0;i<n;i++){
        if(scanf("%d",&shu[i])!= 1) return 1;
    }
    int ji[max],count_ji=0,ou[max],count_ou=0;
    for(int i=0;i<n;i++){
        if(shu[i]%2==0){
            ou[count_ou]=shu[i];
            count_ou++;
        }else{
            ji[count_ji]=shu[i];
            count_ji++;
        }
    }
    for(int i=0;i<count_ji;i++){
        printf("%3d",ji[i]);
        if(i==count_ji-1){
            printf("\n");
        }
    }
    for(int i=0;i<count_ou;i++){
        printf("%3d",ou[i]);
    }
    return 0;
}