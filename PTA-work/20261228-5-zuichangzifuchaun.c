#include<stdio.h>

int main(void){
    int n;
    if(scanf("%d",&n)!=1)return 1;
    getchar();
    char str[1005],ch,max[1005];
    int max_count=0;
    for(int i=0;i<n;i++){
        int len=0;
        while((ch=getchar())!='\n'&&ch!=EOF){
            str[len]=ch;
            len++;
        }
        str[len]='\0';
        if(len>max_count){
            max_count=len;
            for(int j=0;j<len;j++){
                max[j]=str[j];
            }
            max[len]='\0';
        }
    }
    printf("The longest is: ");
    for(int i=0;i<max_count;i++){
        printf("%c",max[i]);
    }
    return 0;
}