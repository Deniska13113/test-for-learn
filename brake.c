#include <stdio.h>
#include <stdlib.h>



const int MAXCNT = 1500;
const int ALLOCSZ = 10000;


int main()
{
	int i,j; int *p;
	for(i=0;i<MAXCNT;++i)
		for (j=0; j<MAXCNT;++j)
		{
			p = malloc(ALLOCSZ);
			if(p == NULL)
				printf("i = %d, j = %d",i,j);
		}
	while(1);
}
