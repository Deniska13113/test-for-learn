#include <stdio.h>
#include <stdlib.h>


int myrand()
{
	static unsigned long int seed = 1;
	seed = seed * 1103515245 + 12345;
	return (unsigned int) (seed/65536) % 32768;
}

struct Mas
{
	int ch;
	int *mas;
};

int main()
{
	struct Mas Mas;
	short res;
	res = scanf("%d",&Mas.ch);
	if(res!=1) abort();
	Mas.mas = calloc(Mas.ch,sizeof(int));
	for (int i=0; i<Mas.ch;++i)
	{
		res = scanf("%d",&Mas.mas[i]);
		if(res!=1) abort();
	}
	srand(myrand());
	for(int i=Mas.ch-1;i>=0;--i)
	{
		//Mas.mas[i] = Mas.mas[(rand() % Mas.ch)];
		printf("%d ",rand()%Mas.ch);

	}
	free(Mas.mas);
	/*for(int i = 0;i<Mas.ch;++i)
	{
		printf("%d ",Mas.mas[i]);
	}*/
}
