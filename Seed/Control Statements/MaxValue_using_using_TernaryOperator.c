#include<stdio.h>
int main() 
{
	int n1, n2, n3, max;
	printf("\n Enter three Interger:");
	scanf_s("%d%d%d", &n1, &n2, &n3);
	max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
	printf("The maximum Number is:%d\n", max);
	return 0;

}