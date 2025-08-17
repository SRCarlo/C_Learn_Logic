// Write a code snippet that prints all Armstrong numbers from 100 to 1000.

#include<stdio.h>
int main() {
	int i, num;
	int sqrsum, cubsum;

	for (i = 1; i <= 1000; i++)
	{
		int original = i;
		sqrsum = 0;
		cubsum = 0;

		if (i >= 1 && i <= 9)
		{
			printf("\n %d", i);
		}
		else if (i >= 10 && i <= 99)
		{
			for (int j = i; j > 0; j /= 10)
			{
				num = j % 10;
				sqrsum += (num * num);
			}
			{
				printf("\n %d", original);
			}
		}
		else if (i >= 100 && i <= 999)
		{
			for (int j = i; j > 0; j /= 10)
			{
				num = j % 10;
				cubsum += (num * num * num);
			}
			if (original == cubsum)
			{
				printf("\n %d", original);
			}
		}
		else
		{
			printf("\n Finished\n");
		}
	}
}