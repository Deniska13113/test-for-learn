#include <stdio.h>
#include <stdlib.h>



int majority_element(const int *parr,int len)
{
	int max_value=0,tmp=0;
	int *mas;
	for (int i=0;i<len;i++)
	{
		if(max_value<parr[i])max_value = parr[i];
	}
	mas = calloc(max_value+1,sizeof(int));
	for(int i=0;i<len;++i)
	{
		mas[parr[i]]++;
	}
	for(int i=1;i<=max_value;++i)
	{
		if(mas[i]>mas[i-1] && mas[i-1]!=0)tmp = i;
	}
	for(int i=0;i<=max_value;++i)
	{
		printf("%d ",mas[i]);
	}
	printf("\n");
	free(mas);
	if(tmp == 0) return -1;
	return tmp;
}
int main()
{
	int mas[] = {4,3,9,8,1,3,2,3,5,2,7,0,5,2,2,8,2,9,3,3};
	int len = 20;
	int res = majority_element(mas,len);
	printf("%d",res);
}
