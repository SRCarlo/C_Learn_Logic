#include<stdio.h>
int main() {
	int num;
	printf("\n Enter the Number:");
	scanf_s("%d", &num);
	if (num > 11) {
		printf("\n Number is greater than 11 \n");
	}
	else {
		printf("\n Number is less than 11 \n");
	}
	return 0;

}