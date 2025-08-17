#include<stdio.h>

void swap(int n1, int n2) 
{
	printf("\n Before Swapping %d",n1, n2);
	int temp;
	temp = n1;
	n1 = n2;
	n2 = temp;
	printf("\n After Swapping %d", n1, n2);
}