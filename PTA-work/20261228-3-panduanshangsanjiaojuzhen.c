#include<stdio.h>

int main(void){
    int n;
    if(scanf("%d",&n)!=1) return 1;
    for(int i=0;i<n;i++){
        int m;
        if(scanf("%d",&m)!=1) return 1;
        int juzhen[m][m];
        for(int j=0;j<m;j++){
            for(int k=0;k<m;k++){
                if(scanf("%d",&juzhen[j][k])!=1) return 1;
            }
        }
        int panduan=0;
        for(int j=1;j<m;j++){
            for(int k=0;k<j;k++){
                if(juzhen[j][k]!=0){
                    panduan=1;
                    break;
                }
            }
            if(panduan==1) break;
        }
        if(panduan==0){
            printf("YES\n");
        }else{
            printf("NO\n");
        }
    }
    return 0;
}