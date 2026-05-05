#include <stdio.h>
#include <stdlib.h>



void print_pre(struct tree_t *top);
{	
	if (top == NULL) return;
	struct tree_t *tmp = top;
	while(tmp->right != NULL)
	{
		


struct tree_t
{
	struct tree_t *left;
	struct tree_t *right;
	int data;
};
