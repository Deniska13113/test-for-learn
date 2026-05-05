#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int sizeof_str(char *str);
char *strcat_r(char *dest,char *src,int *bufsz)
{
	int a = sizeof_str(dest),b = sizeof_str(src);
	if((a+b)>*bufsz)
	{
		char *new = realloc(dest,a+b+1);
		if(new!=NULL)
		{
			dest = new;
			strcat(dest,src);
			return dest;
		}
		else 
			{
				printf("no");
				free(dest);
				abort();
			}
	}
	strcat(dest,src);
	return dest;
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
	char *str1 = calloc(6,sizeof(char));
	strcpy(str1,"Hello");
	char *str2 = ",world!";
	int bufsuze = 6;
	str1 = strcat_r(str1,str2,&bufsuze);
	printf("%s",str1);
}
