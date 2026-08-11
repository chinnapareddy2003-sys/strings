/*WAP in C to reverse first 3 letter from string .
 i/p: char s[10]=”gnidoc coding ”;
 o/p: ingdoc coding
 */

#include <stdio.h>
int main()
{
char s[20];
printf("enter the string\n");
scanf("%[^\n]",s);
int i,j;
for(j=2;j>=0;j--)
printf("%c",s[j]);
for(j=3;s[j];j++)
printf("%c",s[j]);

    return 0;
}

//o/p: ingdoc coding