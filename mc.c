#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <limits.h>
int min (int num1,int num2)
{
	if (num1>num2) return num2;
	return num1;
}
int calc_change(int n,int m, int *changes,int *V)
{
	int i;
	if(n == 0) return 0;
	if(n<0) return INT_MAX;
	if(V[n] != INT_MAX) return V[n];
	for(i = 0;i<m;++i)
	{
		int CT = calc_change(n-changes[i],m,changes,V);
		if(CT == INT_MAX) continue;
		V[n] = min(V[n],CT+1);
	}
	return V[n];
}
int main()
{
	int res,sum,num,anser;int *nom,*V;
	res = scanf("%d",&sum);
	if (res!=1)
	{
		abort();
	}
	res = scanf("%d",&num);
	if (res!=1)
	{
		abort();
	}
	nom = calloc(num,sizeof(int));
	V = calloc(sum+1,sizeof(int));
	for(int i = 0;i<=sum;++i)
		V[i] = INT_MAX;
	for(int i = 0; i < num;++i)
	{
		res = scanf("%d",&nom[i]);
		if (res!=1)
		{
			abort();
		}	
	}
	anser = calc_change(sum,num,nom,V);
	printf("%d",anser);
	free(nom);
	free(V);
}
