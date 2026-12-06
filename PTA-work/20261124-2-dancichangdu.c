#include <stdio.h>
//这题没写好，还是错的
/* PTA 单词长度：以句点结束，输出各单词长度。 */
int main(void)
{
    char word[1000];
    int len = 0;
    int i = 0;
    char ch;
    int first = 1;

    while ((ch = getchar()) != '\n' && ch != EOF && ch != '.') {
        word[i] = ch;
        i++;
    }
    word[i] = '\0';

    for (int j = 0; word[j] != '\0'; j++) {
        if (word[j] == ' ' || word[j] == '\r' || word[j] == '\t') {
            if (len > 0) {
                if (first == 1) {
                    printf("%d", len);
                    first = 0;
                } else {
                    printf(" %d", len);
                }
                len = 0;
            }
        } else {
            len++;
        }
    }

    if (len > 0) {
        if (first == 1) {
            printf("%d", len);
        } else {
            printf(" %d", len);
        }
    }

    if (first == 0) {
        printf("\n");
    }
    return 0;
}
