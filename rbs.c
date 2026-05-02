#include <stdio.h>
#include <stdlib.h>


struct node_t
{
	struct node_t *next;
	int data;
};


int main()
{
	struct node_t *mas_node;
	int res,num,max_number = 0, int_bukket; int *mas;
	res = scanf("%d",&num);
	if(res!=1) abort();
	mas = calloc(num,sizeof(int));
	for (int i = 0;i<num;++i)
	{
		res = scanf("%d",&mas[i]);
		if(res!=1) abort();
		if (max_number<mas[i])max_number = mas[i];
	}
	int_bukket = max_number / 8+1;
	mas_node = calloc(8,sizeof(struct node_t));
	for(int i = 0;i<num;++i)
	{
		mas_node[mas[i]/int_bukket].data
}


