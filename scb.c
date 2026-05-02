#include <stdio.h>
#include <stdlib.h>



typedef int (*cmp_t)(const void *lhs,const void *rhs);

int cmp_int(const void *lhs,const void *rhs)
{
	const int *a = (const int*)lhs;
	const int *b = (const int*)rhs;
	if(*a<*b)return -1;
	if(*a>*b)return 1;
	return 0;
}
/*void *cbsearch(const void *key, const void *bace, int num, int size, cmp_t cmp)
{
}*/

int main()
{
	cmp_t cm = cmp_int;
	int x = 10,y = 10;
	int i = cm(&x,&y);
	printf("%d",i);
}
