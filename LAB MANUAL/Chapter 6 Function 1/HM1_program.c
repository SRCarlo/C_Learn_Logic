#include<stdio.h>
void divBy5(int num) 
{
	if (num % 5 == 0)
	{
		printf("\n %d is divisible by 5.\n\n",num);
	}
	else 
	{
		printf("\n %d is not divisible by 5.\n\n",num);
	}
	return 0;

}

