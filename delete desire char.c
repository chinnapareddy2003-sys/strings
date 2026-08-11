/*WAP in C to delete desired char from string.
 i/p:char s[20]=”acbcccab” , ch = ‘c’
 o/p: abab
 */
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
	for(i=0; s[i]; i++)
	{
		if(s[i]==ch)
		{
			for(j=i; s[j]; j++)
				s[j]=s[j+1];
			i--;
		}
	}
	printf("%s",s);
	return 0;
}

// o/p: abab
 