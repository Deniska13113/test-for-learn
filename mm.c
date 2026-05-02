#include <stdio.h>
#include <stdlib.h>


struct Element
{
	unsigned int ch,
		     max_number,
		     min_number; 
	unsigned int* mas;
};
#if 0
void seartch_numbers(const unsigned *mas, unsigned *min_number, unsigned *max_number,unsigned numbers_in_mas)
{	
	*min_number = mas[0];
	*max_number = mas[0];
	for(int i=0;i<numbers_in_mas;i++)
	{
		if(*min_number>mas[i]) *min_number=mas[i];
		if(*max_number<mas[i]) *max_number = mas[i];
	}
}
#endif
void seartch_numbers(struct Element *str)
{
	str->min_number = str->mas[0];
	str->max_number = str->mas[0];
	for(int i=0;i<str->ch;i++)
	{
		if(str->min_number>str->mas[i]) str->min_number = str->mas[i];
		if(str->max_number<str->mas[i]) str->max_number = str->mas[i];
	}
}
int main()
{
	struct Element our_mas;
	short res; 
	res = scanf("%u",&our_mas.ch);
	if(res!=1) abort();
	our_mas.mas = calloc(our_mas.ch,sizeof(int));
	for(int i=0;i<our_mas.ch;i++)
	{
		res = scanf("%u",&our_mas.mas[i]);
		if(res!=1) abort();
	}
	seartch_numbers(&our_mas);	
	printf("%u %u",our_mas.min_number,our_mas.max_number);
	free(our_mas.mas);	
	
#if 0
	printf("%u\n",our_mas.ch);

#endif
}
