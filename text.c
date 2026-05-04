#include <stdio.h>
#include <stdlib.h>


int main()
{
	char text;
	short num=1;
	while(scanf("%c",&text) == 1)
	{	
		printf("%c",text);	
		if(text == '\n')
		{
			num++;
			if(((num)%5) == 0)
			{
				printf("%d ",num);
				
			}
		}
	}	

}
