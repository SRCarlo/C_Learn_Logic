/*
Q13. Accept Two integer values from user print smallest value
*/

#include<stdio.h>
int main() {
	int num1, num2;

	printf("\n Enter the two integers:");
	scanf_s("%d%d", &num1, &num2);

	if (num1 < num2) {
		printf("\n The Smallest number is:%d", num1);
	}
	else {
		printf("\n The Smallest number is:%d\n\n\n", num2);
	}
	return 0;
}