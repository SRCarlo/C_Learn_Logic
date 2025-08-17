#include<stdio.h>
#include"demo8.h"

int main() {
	int n1, n2;
	printf("\n Enter the Numbers:");
	scanf_s("%d", &n1);
	printf("\n Enter the Numbers:");
	scanf_s("%d", &n2);

	int r=max(n1, n2);
	printf("\n Maximum Number is %d .\n\n", r);

	return 0;
}