#include <stdio.h>

int main()
{
	char s[20] = "aaababcdeb";
	int i, j, count;

	for (i = 0; s[i]; i++)
	{
		count = 1;

		if (s[i] == ' ')
			continue;

		for (j = i + 1; s[j]; j++)
		{
			if (s[i] == s[j])
			{
				count++;
			}
		}
		if (count > 0)
		{
			printf("%c --> %d \n", s[i], count);
			for (j = i + 1; s[j]; j++)
			{
				if (s[i] == s[j])
					s[j] = ' ';
			}
		}
	}

	return 0;
}