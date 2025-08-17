#include<stdio.h>
#include"demo5.h"

int main() {
	int num;
	printf("\n Enter the number:");
	scanf_s("%d", &num);

	odd_even(num);

	return 0;
}