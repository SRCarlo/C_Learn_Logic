#include<stdio.h>
int main() 
{
	int num, i,j;

	for (i = 5; i <= 10; i++) {
		num = i;
		for ( j = 1; j <= 10; j++)
			printf("\n %d \n", num * j);

		printf("\n--------------\n");
	}
	return 0;
}