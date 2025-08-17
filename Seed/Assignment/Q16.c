/*
Q16. Accept Integer value from user print next 5 even numbers

*/


#include<stdio.h>
int main() {
	int num;

	printf("\n Enter the Integer:");
	scanf_s("%d", &num);

	if (num % 2 == 0) {
		printf("\n First Number:%d", num = num + 2);
		printf("\n First Number:%d", num = num + 2);
		printf("\n First Number:%d", num = num + 2);
		printf("\n First Number:%d", num = num + 2);
		printf("\n First Number:%d", num = num + 2);
	}
	else {
		printf(" \nNext Even Number:%d", num = num + 1);
		printf(" \nNext Even Number:%d", num = num + 2);
		printf(" \nNext Even Number:%d", num = num + 2);
		printf(" \nNext Even Number:%d", num = num + 2);
		printf(" \nNext Even Number:%d", num = num + 2);

	}
	return 0;

}
