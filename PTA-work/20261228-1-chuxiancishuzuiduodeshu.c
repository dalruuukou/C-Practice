#include<stdio.h>

int main(void){
    int n;
    if(scanf("%d",&n)!=1) return 1;
    int a[n];
    for(int i=0;i<n;i++){
        if(scanf("%d",&a[i])!=1) return 1;
    }
    int mode=a[0];
    int max_count=0;
    for(int i=0;i<n;i++){
        int cnt=0;
        for(int j=0;j<n;j++){
            if(a[j]==a[i]){
                cnt++;
            }
        }
        if(cnt>max_count){
            max_count=cnt;
            mode=a[i];
        }
    }
    printf("%d %d\n",mode,max_count);
    return 0;
}