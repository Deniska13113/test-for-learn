#include <stdio.h>
#include <stdlib.h>



void print_numbers(short *mas, short ch)
{
	for(short i = 0; i<ch;i++)
	{
		printf("%hu ",mas[i]);
	}
}
void change_number(unsigned short *mas,unsigned short number_bight,unsigned short number_bite)
{
	/* x = chislo % 7
	 * if chislo >> x & 1 = 1 0<<x & chislo 
	 * else 1<<x | chislo
	 */
	if(mas[number_bight] >> number_bite & 1 == 1) mas[number_bight] -= 2<<(number_bite-1); 
	else mas[number_bight] += 2<<(number_bite-1) ;
}

int main()
{
	unsigned short res, chislo;
	unsigned short *mas;
	res = scanf("%hu",&chislo);
	if(res!=1) abort();
	mas = calloc(chislo+1,sizeof(short));
	for(short i = 0;i<chislo+1;i++)
	{
		res = scanf("%hu",&mas[i]);
		if(res!=1) abort();
	}
	if(mas[chislo]>8*chislo-1) 	
	{
		print_numbers(mas,chislo);
	}
	else
	{
		change_number(mas,mas[chislo]/8,mas[chislo]%8);
		print_numbers(mas,chislo);
	}



	
#if 0
	for(short i = 0;i<chislo+1;i++)
	{
		printf("%hu ",mas[i]);
	}
#endif
}
