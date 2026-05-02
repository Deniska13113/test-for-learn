#include <stdio.h>
#include <stdlib.h>


int main()
{
	unsigned int res,ch,st_bit,ml_bit;
	res = scanf("%u",&ch);
	if(res!=1 || ch == 0) abort();
	for (int i=0;i<4*8-1;++i)
	{
		if((ch>>i) & 1 == 1)
		{
			ml_bit = i;
			break;
		}
	}
	for (int i=8*4-1;i>0;--i)
	{
		if((ch>>i) & 1 == 1)
		{
			st_bit = i;
			break;
		}
	}
	printf("%u %u",st_bit, ml_bit);
}
