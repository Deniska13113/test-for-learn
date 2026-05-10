#include <stdio.h>
#include <stdlib.h>
#include <regex.h>



const char * cregex = ".*[@][[:lower:]]*[.].[[:lower:]]";
const char * c = "denis.popov.0003@mail.ru";
int main()
{
	int res;
	char mas[64];
	regex_t regex;
	regcomp(&regex,cregex,0);
	scanf("%s",mas);
	res = regexec(&regex,mas,0,NULL,0);
	if(res == 0)
		printf("Match\n");
	if (res == REG_NOMATCH)
		printf("No march\n");
	regfree(&regex);
}
