#include <stdio.h>
//这题没写好，还是错的
/* PTA 单词长度：以句点结束，输出各单词长度。 */
#include<stdio.h>

int main(void){
    char word[1000];
    int len=0;
    int i=0;
    char ch;
    int printed=0;
    while((ch= getchar()) != '\n' && ch != EOF){
        word[i]=ch;
        i++;
    }
    word[i]='\0';
    for(int j=0;word[j] != '\0';j++){
        if(word[j]==' '){
            if(len>0){
                printf("%d ",len);
                len=0;
                printed=1;
            }
        }else{
        len++;
        }
    }
    if (len > 0) {
        printf("%d ",len);
        printed=1;
    }
    if(printed==0){
        printf("0 ");
    }
    printf("\n");
    return 0;
}