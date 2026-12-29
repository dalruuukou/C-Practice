#include<stdio.h>

void reverse(char *s);

int main(void){
    char str[1005],ch;
    int len=0;
    while((ch=getchar())!='\n'&&ch!=EOF){
        str[len]=ch;
        len++;
    }
    str[len]='\0';
    char chu[1005];
    int k=0;
    for(int i=0;i<len;i++){
        if(str[i]!=' '){
            chu[k]=str[i];
            k++;
        }else{
            if(k>0){
                chu[k]='\0';
                reverse(chu);
                printf("%s ",chu);
                k=0;
            }
        }
    }
    if(k>0){
        chu[k]='\0';
        reverse(chu);
        printf("%s ",chu);
    }
    printf("\n");
    return 0;
}

void reverse(char *s){
    char *left=s;
    char *right=s;
    while(*right!='\0'){
        right++;
    }
    right--;
    while(left<right){
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}