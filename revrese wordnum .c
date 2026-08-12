
#include <stdio.h>

int main()
{
	char s[30];
	int i,j,c=0;
	printf("enter the string ");
	scanf("%[^\n]",s);
	char *q,*p,*w;
	char t;
	p=s;
	while(*p)
	{
		if(*p==' ')
		{
			p++;
		    continue;
		}

		q=p;
		c=0;

		while(*q&&*q!=' ')
		{
			if(*q>='0' &&*q<='9')
				c=1;
			q++;
		}
		w=q-1;
		if(c)
		{	
			for(; p<w; p++,w--)
			{
				t=*p;
				*p=*w;
				*w=t;
			}
		}
		p=q;
	}

printf("%s",s);
return 0;
}