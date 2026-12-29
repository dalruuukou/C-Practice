#include<stdio.h>

void chu(int *s,int n,int m);

int main(void){
    int m,n;
    if(scanf("%d %d",&m,&n)!=2) return 1;
    int fen[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(scanf("%d",&fen[i][j])!=1) return 1;
        }
    }
    chu(&fen[0][0],n,m);
    return 0;
}

void chu(int *s,int n,int m){
    for(int i=0;i<m;i++){
        int zong=0;
        double jun=0;
        for(int j=0;j<n;j++){
            zong=zong+s[i*n+j];
        }
        printf("%d ",zong);
        jun=(double)zong/n;
        printf("%.1f\n",jun);
    }
}