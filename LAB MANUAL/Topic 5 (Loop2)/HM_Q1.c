/*
Write a code snippet to print a filled rectangle of  digit “1”.
*/

#include<stdio.h>
int main() {
	int i, j;
	for (i = 1; i <= 4; i++)//row
	{
		for (j = 1; j <= 5; j++)//column
		{
			printf("  1  ");
		}
		printf("\n");
	}
	return 0;
}