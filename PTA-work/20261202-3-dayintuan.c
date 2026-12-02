#include<stdio.h>

void dayin(int n);

int main(void){
    int n;
    if(scanf("%d",&n) != 1) return 1;
    dayin(n);
    return 0;
}

void dayin(int n){
    int i,j,k;
    char ch;
    for(i=1;i<=n;i++){
        if(i>=2){
            for(j=1;j<i;j++){
                printf(" ");
            }
        }
        ch='a';
        for(k=1;k<=2*(n-i)+1;k++){
            printf("%c",ch);
            ch++;
            if(k==2*(n-i)+1){
                printf("\n");
            }
        }
    }
}