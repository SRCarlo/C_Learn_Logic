/*
	Raj is given number and a digit.He has to find the power of that number to that digit.
	Help him by writing a program .
	If either of the number is negative, print "Invalid input".
*/

#include<stdio.h>
int main()
{
	int num,digit, power=1;

	printf("\n Enter the Number:");
	scanf_s("%d", &num);

	if (num < 0) {
		printf("\n Invalid Input.");
		return 1;
	}

	printf("Enter the digit(power): ");
	scanf_s("%d",&digit);

	for (num = 1; num <=digit; num++) {
		power *= num;
	}
	printf("%d", power);
	
	return 0;
}