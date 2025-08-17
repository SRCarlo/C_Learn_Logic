#include<stdio.h>
#include"demo7.h"

int main() {
	int n1, n2;

	printf("\n Enter the 1st number:");
	scanf_s("%d", &n1);

	printf("\n Enter the 2nd number:");
	scanf_s("%d", &n2);

	int result = add(n1, n2);
	printf("\n Addition is :%d\n\n", result);

}