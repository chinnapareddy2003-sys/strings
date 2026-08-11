#include <stdio.h>

int main()
{
char s[20],ch;
int i,len;
printf("enter the string ");
scanf("%[^\n]",s);
int c=0;
s[0]=s[0]-32;
for(i=1;s[i];i++)
    if(s[i]==' ')
     if(s[i+1]>='a'   && s[i+1]<='z')   
      s[i+1]=s[i+1]-32;  

printf("%s",s);
    return 0;
}