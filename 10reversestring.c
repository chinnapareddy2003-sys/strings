/*WAP in C to reverse string using while loop .
 i/p: char s[10]=”gnidoc 321”;
*/

#include <stdio.h>

int main()
{
char s[20];
printf("enter the string\n");
scanf("%[^\n]",s);
int i,j;
for(i=0;s[i];i++);
for(j=i;j>=0;j--)
printf("%c",s[j]);

    return 0;
}


// o/p: 123 coding
