
#include <stdio.h>

int main()
{
	char m[30],s[10];
	printf("enter the string ");
	scanf("%[^\n] %[^\n]",m,s);
	int i=0,j,flag=0;

	while(m[i])
	{
		j=0;
		while(s[j]&&m[i+j]==s[j])
			j++;
		if(s[j]=='\0')
		{
			flag=1;
			break;
		}
	i++;
	    
	}
		if (flag)
			printf("yes");
		else
			printf("no");
	
	return 0;
}