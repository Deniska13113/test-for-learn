#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void reverse(char *mseg,char *uk,unsigned short num)
{
	
	for(int i = 0;i<num/2+1;i++)
	{
		char tmp = uk[num-i];
		uk[num-i] = uk[i];
		uk[i] = tmp;
	}
}


int main()
{
	unsigned short num1,num2;
	char a=0;
	scanf("%u",&num1);
	char * mes1 = calloc(num1+1,sizeof(char));
	for(int i = 0;i<num1+1;++i)
	{
		scanf("%c",&a);
		mes1[i] = a;
	}
	scanf("%u",&num2);
	char *mes2 = calloc(num2+1,sizeof(char));
	for(int i = 0;i<num2+1;++i)
	{
		scanf("%c",&a);
		mes2[i] = a;
	}
	char *uk = strstr(mes2,mes1);
	if(uk)
	{
		reverse(mes2,uk,num1);
		for(int i =0;i<num2;++i)
			printf("%c",mes2[i]);
	}
	free(mes1);
	free(mes2);
	
}
