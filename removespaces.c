#include <stdio.h>
int main()
{
	int i,j;
	char s[30];

	printf("enter the string");
	scanf("%[^\n]",s);
	for(i=0; s[i]; i++)
		if(s[i]==' ')
			if(s[i+1]==' ')
			{
				for(j=i+1; s[j]; j++)
					s[j]=s[j+1];
				i--;
			}
	printf("%s",s);
	return 0;
}