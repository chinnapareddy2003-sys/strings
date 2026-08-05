/*WAP in C to count digits in string using pointer .
 i/p: char s[20]=”p6c3s1 123 ok7”;
 o/p: count=7
*/

#include <stdio.h>
int main()
{
	char s[20];
	printf("enter the string \n");
	scanf("%s",s);
	int i,c=0;
	for(i=0; s[i]; i++)
	{
		if(s[i]>='0'  && s[i]<='9')
		{
			c++;
		}
	}
printf("%d",c);
	return 0;
}


//o/p: count=7