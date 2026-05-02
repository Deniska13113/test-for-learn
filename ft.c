#include <stdio.h>
#include <time.h>
#include <stdlib.h>


int main()
{
	unsigned long long x, ch;
	short res;
	
	srand(time(NULL));
	res = scanf("%llu",&x);
	if (res!=1) abort();
	for (int i = 0;i<100;++i)
	{
		for (int j;j<64;++j)
		{
			ch = rand()%100 


}
