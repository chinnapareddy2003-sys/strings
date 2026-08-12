#include <stdio.h>

int main()
{
	char s1[20],s2[20],s3[40];
	printf("enter the 1st  string\n");
	scanf("%[^\n]",s1);
printf("enter the 2nd string\n");
	scanf(" %[^\n]",s2);
	char *p,*q,*r;
p=s1;
q=s2;
r=s3;
while(*p&&*q)
{
*r++=*p++;
*r++=*q++;
}
while(*p)
*r++=*p++;
while(*q)
*r++=*q++;

*r='\0';





	printf("%s",s3);
	return 0;
}