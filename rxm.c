#include <stdio.h>
#include <stdlib.h>
#include <regex.h>
#include <string.h>


void reverse(char *str,long long num1,long long num2)
{
	char tmp;
	for (int i = 0;i<(num2-num1)/2+1;++i)
	{
		tmp = str[num1+i];
		str[num1+i] = str[num2-i];
		str[num2-i] = tmp;
	}
}

int main()
{
	regex_t regex;
	int res, num;
	char *str1,*str2;char buf[128];
	regmatch_t matches[50];
	res = scanf("%d",&num);
	if(res!=1)
	{
		fprintf(stderr,"Error input\n");
		abort();
	}
	str1 = calloc(num,sizeof(char));
	res = scanf("%s",str1);
	if(res!=1)
	{
		fprintf(stderr,"Not correct str\n");
		free(str1);
		abort();
	}
	res = scanf("%d",&num);
	if(res!=1)
	{
		fprintf(stderr,"Error input num2\n");
		abort();
	}
	str2 = calloc(num,sizeof(char));
	scanf("%c",&str2[0]);
	for(int i = 0;i<num;i++)
		res = scanf("%c",&str2[i]);
	if(res!=1)
	{
		fprintf(stderr,"Not correct str2\n");
		free(str2);
		abort();
	}
	res = regcomp(&regex,str1,REG_EXTENDED);
	res = regexec(&regex,str2,50,matches,0);
	for(int i = 0;i<=regex.re_nsub;i++)
	{	
		//char buff[20];	
		//memcpy(buf,str2+matches[i].rm_so,matches[i].rm_eo);
		reverse(str2,matches[i].rm_so,matches[i].rm_eo-1);
		//res = regexec(&regex,(str2+matches[0].rm_eo),50,matches,0);
	}
	printf("%s",str2);
	free(str1);
	free(str2);
	regfree(&regex);

}
