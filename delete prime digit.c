
#include <stdio.h>
int main()
{
	char s[20];
	char ch;
	printf("enter the string\n");
	scanf("%[^\n]",s);
	int i,j;

	for(i=0; s[i]; i++)
	{
		if(s[i]=='1' || s[i]=='3' || s[i]=='5' || s[i]=='7')
		{
		    for(j=i;s[j];j++)
			s[j]=s[j+1];
		i--;
		}
	}
	printf("%s",s);
	return 0;
}


