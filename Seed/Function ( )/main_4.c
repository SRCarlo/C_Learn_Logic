#include<stdio.h>
#include"demo4.h"
int main() {
	int num;
	printf("\n Enter Number:");
	scanf_s("%d", &num);

	square(num);

	return 0;
}