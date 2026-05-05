#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void reverse(char *mseg,char *uk,unsigned short num)
{
	for(int i = num;i>0;--i)
	{
		char tmp = uk[num-i];
		uk[i-1] = uk[num-i];
		uk[num-i] = tmp;
	}
}


int main()
{
	unsigned short num1,num2;
	scanf("%u",&num1);
	char * mes1 = calloc(num1+1,sizeof(char));
	for(int i = 0;i<num1;++i)
		scanf("%s",mes1);
	scanf("%u",&num2);
	char *mes2 = calloc(num2+1,sizeof(char));
	for(int i = 0;i<num2;++i)
		scanf("%s",mes2);
	char *uk = strstr(mes1,mes2);
	reverse(mes2,uk,num2);
	for(int i =0;i<num2;++i)
		printf("%c",mes2[i]);
	
}
