
#include <stdio.h>
int main()
{
	char s[20];
	char ch;
	printf("enter the string\n");
	scanf("%[^\n]",s);
	printf("enter the char\n");
	scanf(" %c",&ch);

	int i,j;
	for(i=0; s[i]; i++);
int c=0;
	for(i=i-1; i>=0; i--)
	{
		if(s[i]==ch)
		{
			for(j=i;s[j]; j++)
				s[j]=s[j+1];
		        c++;
		        if(c==2)
		        break;
		}
	}
	printf("%s",s);
	return 0;
}


 