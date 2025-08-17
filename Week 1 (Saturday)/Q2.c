// Accept the age from user and display appropriate message for issuing of license:
// Less than 18 year -- Display "No license".
// Above 18 year -- Display "Issue license".


#include<stdio.h>
int main() 
{
	int num;

	printf("\n Enter the age:");
	scanf_s("%d", &num);

	if (num >= 18) {
		printf("\n License Issue.");
	}
	else if (num < 18) {
		printf("\n No License.");
	}
	return 0;
}