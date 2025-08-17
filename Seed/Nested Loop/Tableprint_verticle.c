#include<stdio.h>
int main()
{
	int num, i, j;

	for (i = 1; i <= 10; i++) {

		for (j = 5; j <= 10; j++)
		{
			printf(" %5d \t", i* j);
		}
		printf("\n\n");
	}
	return 0;
}