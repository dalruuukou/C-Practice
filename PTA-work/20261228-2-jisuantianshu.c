#include<stdio.h>

int main(void){
    int year,month,day;
    if(scanf("%d/%d/%d",&year,&month,&day)!=3) return 1;
    int run;
    int shu[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    if((year%4==0&&year%100!=0)||year%400==0){
        run=1;
    }else{
        run=0;
    }
    int date=0;
    if(run==1){
        shu[1]=29;
        for(int i=0;i<month-1;i++){
            date=date+shu[i];
        }
        date=date+day;
    }else if(run==0){
        for(int i=0;i<month-1;i++){
            date=date+shu[i];
        }
        date=date+day;
    }
    printf("%d\n",date);
    return 0;
}