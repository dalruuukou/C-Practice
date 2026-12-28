#include<stdio.h>

void swap(int *x,int *y);

int main(void){
    int a,b;
    if(scanf("%d %d",&a,&b)!=2) return 1;
    swap(&a,&b);
    printf("After swap:%d,%d",a,b);
    return 0;
}

void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
}
