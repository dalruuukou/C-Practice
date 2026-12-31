#include<stdio.h>

void delchar(char * s, char ch);

int main(void){
    char str[1005],s,ch;
    int len=0;
    ch=getchar();
    getchar();
    while((s=getchar())!='\n'&&s!=EOF){
        str[len]=s;
        len++;
    }
    str[len]='\0';
    delchar(str,ch);
    printf("%s\n",str);
    return 0;
}

void delchar(char * s, char ch){
    int len=0,k=0;
    while(s[len]!='\0'){
        if(s[len]!=ch){
            s[k]=s[len];
            k++;
        }
        len++;
    }
    s[k]='\0';
}