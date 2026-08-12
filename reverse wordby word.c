#include <stdio.h>

int main()
{
	char s[20];
	printf("enter the string\n");
	scanf("%[^\n]",s);

	int i, j, count;
	char *p,*q,t;
	i=0;
	p=s;
	while(*p!='\0')
	{
	    q=p;
		while(*q!=' ' && *q!='\0')
		{
			q++;
			
		}
		q--;

		while(p<q)
		{
			t=*p;
			*p=*q;
			*q=t;
			p++;
			q--;
		}
		p++;
	}
	printf("%s",s);
	return 0;
}