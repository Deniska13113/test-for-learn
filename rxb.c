#include <stdio.h>
#include <stdlib.h>
#include <regex.h>



const char * cregex = "[[:alnum]]@[[:lower:]].[[:lower:]]";
const char * c = "denispopov0003@mail.ru";
int main()
{
	int res;
	char mas[64];
	
	regex_t regex;
	regcomp(&regex,cregex,0);
	//scanf("%s",&mas);
	res = regexec(&regex,c,0,NULL,0);
	if(res ==0)
		printf("0");
	if (res == REG_NOMATCH)
		printf("1");
	regfree(&regex);
}
