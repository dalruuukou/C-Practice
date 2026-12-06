#include<stdio.h>

int main(void){
    char ch[1000];
    fgets(ch,sizeof(ch),stdin);
    for(int i=0;ch[i] != '\0';i++){
        if(ch[i] == '\n'){
            ch[i] = '\0';
            break;
        }
    }
    for(int j=0;ch[j]!='\0';j++){
        if(ch[j]>='A'&&ch[j]<='Z'){
            ch[j]=ch[j]+32;
        }
        else if(ch[j]>='a'&&ch[j]<='z'){
            ch[j]=ch[j]-32;
        }
    }
    printf("%s",ch);
    return 0;
}