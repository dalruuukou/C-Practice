#include<stdio.h>

int main(void){
    int n;
    if(scanf("%d",&n)!=1) return 1;
    int shu[1005];
    for(int i=0;i<n;i++){
        if(scanf("%d",&shu[i])!=1) return 1;
    }
    int count[10][2]={0};
    for(int i=0;i<10;i++){
        count[i][0]=i;
    }
    for(int i=0;i<n;i++){
        int x=shu[i];
        if(x<0) x=-x;
        if(x==0){
            count[0][1]++;
            continue;
        }
        while(x!=0){
            int num=x%10;
            count[num][1]++;
            x=x/10;
        }
    }
    for(int i=0;i<9;i++){
        for(int j=0;j<9-i;j++){
            if(count[j][1]<count[j+1][1]){
                int temp=count[j][1];
                count[j][1]=count[j+1][1];
                count[j+1][1]=temp;
                temp=count[j][0];
                count[j][0]=count[j+1][0];
                count[j+1][0]=temp;
            }
        }
    }
    int chu=1;
    for(int i=1;i<10;i++){
        if(count[i][1]==count[0][1]&&count[0][1]>0){
            chu++;
        }else{
            break;
        }
    }
    printf("%d:",count[0][1]);
    for(int i=0;i<chu;i++){
        printf(" %d",count[i][0]);
    }
    printf("\n");
    return 0;
}