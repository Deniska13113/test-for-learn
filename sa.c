#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int sizeof_str(char *str);
char *strcat_r(char *dest,char *src,int *bufsz)
{
	int a = sizeof_str(dest),b = sizeof_str(src);
	if((a+b)>*bufsz)
	{
		char *new = realloc(dest,(14));
		if(new!=NULL)
		{
			strcat(dest,src);
			return dest;
		}
		else 
			{
				printf("no");
				abort();
			}
	}
	return strcat(dest,src);
}
int sizeof_str(char *str)
{
	int sun;char a = str[0];
	for(int i = 1; a!='\0';i++)
	{
		sun++;
		a = str[i];
	}
	return sun;
}

int main()
{
	char *str1 = "Hello,";
	char *str2 = ",world!";
	int bufsuze = 6;
	str1 = strcat_r(str1,str2,&bufsuze);
}
