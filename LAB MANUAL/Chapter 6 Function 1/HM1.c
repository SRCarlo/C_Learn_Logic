/*
1. Write a function that prints whether the number passed as parameter is divisible by 5.
Accept the number from the user in main.

*/
#include<stdio.h>
#include "hm1.h"

int main() {
	int num;
	printf("\n Enter the Number:");
	scanf_s("%d", &num);

	divBy5(num);

	return 0;
}