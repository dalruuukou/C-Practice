#include<stdio.h>
#include<math.h>

int main(void){
    int n;
    if(scanf("%d",&n)!=1) return 1;
    int cj[n];
    for(int i=0;i<n;i++){
        if(scanf("%d",&cj[i]) != 1) return 1;
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum+cj[i];
    }
    double avg=(double)sum/n;
    double std,sums=0;
    for(int i=0;i<n;i++){
        sums=sums+(cj[i]-avg)*(cj[i]-avg);
    }
    std=sqrt(sums/n);
    printf("Avg = %.3f\n",avg);
    printf("Std = %.3f\n",std);
    return 0;
}