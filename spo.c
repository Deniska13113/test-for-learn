#include <stdio.h>
#include <stdlib.h>


	

struct tree_t
{
	struct tree_t *left;
	struct tree_t *right;
	int data;
};
struct stacknode
{
	struct stacknode *next;
	struct stacknode *data;
};

int main()
{
	struct tree_t *uk = calloc(10,sizeof(struct tree_t));
	uk -> data = 5;
	(uk+1) -> data = 15;
	printf("%d %d",uk->data, (uk+1)-> data);
	free(uk);
}
