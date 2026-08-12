#include <stdio.h>

int main()
{
	char s[20],ch;
	int i,c,j,k,len;
	printf("enter the string ");
	scanf("%[^\n]",s);
	c=0;
	for(i=0; s[i]; i++)
	{
		for(j=i+1; s[j]; j++)
		{
			if(s[i]==s[j])
			{
				for(k=j; s[k]; k++)
				{
					s[k]=s[k+1];
				}
				i--;
			}
		}
	}

	printf("%s",s);
	return 0;
}