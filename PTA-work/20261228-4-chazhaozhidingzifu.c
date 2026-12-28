#include<stdio.h>

int main(void){
    char str[1005],ch,target;
    int len=0,max_found=-1;
    target=getchar();
    while((ch=getchar())!='\n'&&ch!=EOF){}
    while((ch=getchar())!='\n'&&ch!=EOF){
        str[len]=ch;
        len++;
    }
    str[len]='\0';
    for(int i=0;i<len;i++){
        if(str[i]==target){
            max_found=i;
        }
    }
    if(max_found==-1){
        printf("Not Found");
    }else{
        printf("index = %d",max_found);
    }
    return 0;
}