
#include <stdio.h>

int main()
{
	char s[30];
	printf("enter the string ");
	scanf("%[^\n]",s);
	char c,temp,*p,*q,*w;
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
			c++;
			q++;
		}
		w=q-1;
		if(c>3)
		{
			while (p < w)
			{
				temp = *p;
				*p = *w;
				*w = temp;
				p++;
				w--;
			}
		}
        p=q;
	}

	printf("%s",s);
	return 0;
}