#include <stdio.h>

int factorsum( int number );
void PrintPN( int m, int n );

int main()
{
    int m, n;

    scanf("%d %d", &m, &n);
    if ( factorsum(m) == m ) printf("%d is a perfect number\n", m);
    if ( factorsum(n) == n ) printf("%d is a perfect number\n", n);
    PrintPN(m, n);

    return 0;
}
int factorsum( int number ){
    int sum=0;
    for(int i=1;i<number;i++){
        if(number%i==0){
            sum=sum+i;
        }
    }
    if(sum==number){
        return sum;
    }else{
        return 0;
    }
}
void PrintPN( int m, int n ){
    int count=0,first;
    for(int i=m;i<=n;i++){
        first=1;
        if(factorsum(i)==i){
            count++;
            for(int j=1;j<i;j++){
                if(i%j==0){
                    if(first==1){
                        printf("%d = %d",i,j);
                        first=0;
                    }else{
                        printf(" + %d",j);
                    }
                }
            }
            printf("\n");
        }
    }
    if(count==0){
        printf("No perfect number\n");
    }
}
