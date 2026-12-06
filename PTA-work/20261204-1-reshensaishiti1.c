#include<stdio.h>

int main(void){
    int i,pan=1,flag=0,num;
    long long int sum=7;
    for(i=1;i<=350234;i++){
        if(i>10){
            num=i;
            pan=1;
            while(num!=0){
                flag=num%10;
                num=num/10;
                if(flag==7){
                    pan=0;
                    break;
                }
            }
            if(pan==0){
                sum=sum+i;
            }
        }
    }
    printf("%lld",sum);
    return 0;
}