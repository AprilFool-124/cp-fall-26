#include <stdio.h>
int main()
{
 char s1[500];
 scanf("%[^\n]s",s1);
 int a=0;
 for(int i=0;s1[i]!='\0';i++){
    if(s1[i]=='a'|| s1[i]=='e'){
        a++;
    }
 }printf("%d\n",a);
    return 0;
}
