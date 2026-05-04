#include <stdio.h>
#include <stdlib.h>
#include <string.h>


enum registers
{
	a,b,c,d,
	MOVI = 0x0, ADD = 0x80, SUB = 0x90, MUL = 0xA0, DIV = 0xB0, IN = 0xC0, OUT = 0xC4
};

int main()
{
	int num=0;
	char mes[64];char *endptr;
	while(scanf("%s",&mes) == 1)
	{	
		char *p = strstr(mes,"MOVI");
		num = strtol(mes,&endptr,10);
		if (p)
			printf("%s\n",p);
	}
}
