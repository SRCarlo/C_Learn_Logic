// Find whether a given number is odd or even and accordingly display the message "Odd" or "Even".

#include<stdio.h>
int main() {
	int num;
	printf("\n Enter the Number :");
	scanf_s("%d", &num);
	if (num % 2 == 0) {
		printf("Number is even \n");
	}
	else {
		printf("Number is odd \n");
	}
	return 0;
}