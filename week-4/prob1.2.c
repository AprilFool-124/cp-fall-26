#include <stdio.h>
int main()
{
    char s1[100];
    printf("Enter the string:");
    scanf("%[^\n]s",s1);
    int len=0;
    while (s1[len]!='\0'){
        len++;
    }printf("%d\n",len);
}