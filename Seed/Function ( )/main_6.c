#include<stdio.h>
#include"demo6.h"

int main() {
	int a, b, temp;
	printf("\n Enter the number:");
	scanf_s("%d", &a);

	printf("\n Enter the number:");
	scanf_s("%d", &b);

	swap(a, b);
	return 0;
}