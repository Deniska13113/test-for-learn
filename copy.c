#include <stdio.h>
#include <stdlib.h>


int main()
{
#if 0
	char dub[20];
	const char *src = "Hello, world!";
	char *dst = dub;
	while (*src!= '\0')
	{
		*dst = *src;
		dst += 1;
		src += 1;
	}
	*dst = '\0';
#endif


	int mas[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
	int * uk_mas = mas;
	unsigned int *uk = calloc (20,sizeof(int));
	printf("%u %u %u\n",uk,*uk,&uk);
	//uk+=1;
	printf("%d",uk[2]);
	free(uk);
}
