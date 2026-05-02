#include <stdio.h>
#include <stdlib.h>


struct Tx
{
	float a,b;
};
struct Tx Rx = {1,2};
struct Tx Px;

int main()
{
	struct Tx* s = &Rx;
	struct Tx* g = &Px;
	s->a = 5;
	s->b = 7;
	g->a = 11;
	g->b = 12;
	printf("%f %f %f %f", s->a,s->b,g->a,g->b);
}
