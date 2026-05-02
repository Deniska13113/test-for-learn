#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
	char a=1;
	int ans = 0, res = 1;
	while(a != '\n')
	{
		res = scanf("%c",&a);
		printf("%c",a);
		ans+=a;
	}
	printf("%i",ans);
}
