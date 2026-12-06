#include <stdio.h>
#define MAXN 10

int FindArrayMax( int a[], int n );

int main()
{
    int i, n;
    int a[MAXN];

    scanf("%d", &n);
    for( i=0; i<n; i++ ){
        scanf("%d", &a[i]);
    }
    printf("%d\n", FindArrayMax(a, n));
    return 0;
}
int FindArrayMax( int a[], int n ){
    int i,temp=0,first=1;
    for(i=0;i<n-1;i++){
        if(first==1){
            if(a[i+1]>a[i]){
                temp=i+1;
            }
            first=0;
        }else{
            if(a[i+1]>a[temp]){
                temp=i+1;
            }
        }
    }
    return a[temp];
}
