#include <stdio.h>
#include <stdlib.h>


int main()
{
	char mes = 0;
	unsigned int num = 0;
	while(scanf("%c",&mes) == 1)
	{
		num+=mes;
	}
	printf("%d",num);
}

