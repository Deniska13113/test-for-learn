#include <stdio.h>
#include <stdlib.h>
struct inf
{
	int x;
	int y;
	int z;
	int v;
};
struct inf *vid_pam()
{
	struct inf *psdf;
	psdf = calloc(1,sizeof(struct inf));
	return psdf;
}
void get_number(struct inf *uk)
{
	uk->x = 5;
}
int main()
{
	struct inf r;
	get_number(&r);
	printf("%d",r.x);
}
