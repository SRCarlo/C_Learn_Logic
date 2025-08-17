#include<stdio.h>
#include"demo9.h"

int main() {
	int num;
	printf("\n Enter the Number:");
	scanf_s("%d", &num);

	int r = even_odd(num);
	if (r==1) 
	{
		printf("\n Number is Even.\n\n");
	}
	else {
		printf("\n Number is Odd.\n\n");
	}

}