#include<stdio.h>

int main(void){
    int n;
    if(scanf("%d",&n)!=1) return 1;
    int a[n];
    for(int i=0;i<n;i++){
        if(scanf("%d",&a[i])!=1) return 1;
    }
    int m;
    if(scanf("%d",&m)!=1) return 1;
    int b[m];
    for(int i=0;i<m;i++){
        if(scanf("%d",&b[i])!=1) return 1;
    }
    int cnt=0;
    int shu[1005];
    for(int i=0;i<n;i++){
        int inb=0;
        for(int j=0;j<m;j++){
            if(a[i]==b[j]){
                inb=1;
                break;
            }
        }
        if(inb==0){
            int exist=0;
            for(int k=0;k<cnt;k++){
                if(shu[k]==a[i]){
                    exist=1;
                    break;
                }
            }
            if(exist==0){
                shu[cnt++]=a[i];
            }
        }
    }
    for(int i=0;i<m;i++){
        int ina=0;
        for(int j=0;j<n;j++){
            if(b[i]==a[j]){
                ina=1;
                break;
            }
        }
        if(ina==0){
            int exist=0;
            for(int k=0;k<cnt;k++){
                if(shu[k]==b[i]){
                    exist=1;
                    break;
                }
            }
            if(exist==0){
                shu[cnt++]=b[i];
            }
        }
    }
    for(int i=0;i<cnt;i++){
        printf("%d",shu[i]);
        if(i!=cnt-1){
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}