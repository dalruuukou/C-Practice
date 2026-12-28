#include<stdio.h>

float amount(float list[],int n,float min);
int main(void){
    int n;
    float min;
    if(scanf("%d %f",&n,&min)!=2) return 1;
    float list[n];
    for(int i=0;i<n;i++){
        if(scanf("%f",&list[i])!=1) return 1;
    }
    float money=amount(list,n,min);
    printf("%.2f",money);
    return 0;
}
float amount(float list[],int n,float min){
    float sum=0;
    for(int i=0;i<n;i++){
        sum=sum+list[i];
    }
    if(sum>=min&&n>=5){
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-i-1;j++){
                if(list[j]>list[j+1]){
                    float temp=list[j+1];
                    list[j+1]=list[j];
                    list[j]=temp;
                }
            }
        }
        sum=sum-list[0];
    }
    return sum;
}