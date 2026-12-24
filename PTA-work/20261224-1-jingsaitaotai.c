#include<stdio.h>

int main(void){
    int n;
    double r;
    if(scanf("%d %lf",&n,&r)!=2) return 1;
    int shu[n][2];
    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++){
            if(scanf("%d",&shu[i][j])!=1) return 1;
        }
    }
    double jun[n][4];
    for(int i=0;i<n;i++){
        jun[i][0]=(double)shu[i][0]/shu[i][1];
        jun[i][1]=shu[i][0];
        jun[i][2]=shu[i][1];
        jun[i][3]=i+1;
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(jun[j][0]>jun[j+1][0]){
                for(int k=0;k<4;k++){
                    double temp=jun[j][k];
                    jun[j][k]=jun[j+1][k];
                    jun[j+1][k]=temp;
                }
            }
        }
    }
    int k=(int)(n*r);
    if(k<n*r-1e-9){
        k++;
    }
    if(k<1) k=1;
    for(int i=0;i<k;i++){
        printf("%.0f %.0f %.0f %.2f\n",jun[i][3],jun[i][1],jun[i][2],jun[i][0]);
    }
    return 0;
}