// Write a program to calculate the sum of digit of a user-enterd number.Ensure that your program scans not more than 4 digits.
// Also print the output in following manner.

// For example, if the number is 1 2 3 4, output should be 10.

#include<stdio.h>
int main() {
	int num;


	printf("\n Enter the number(Up to 4 digit):");
	scanf_s("%d", &num);

	if (num < 0 || num >= 9999) {
		printf("\n Error: Number is not within 4(four) digit limit.\n");
		return 1;
	}

	int num1 = num % 10;
	int quotient1 = num / 10;

	int num2 = quotient1 % 10;
	int quotient2 = quotient1 / 10;

	int num3 = quotient2 % 10;
	int quotient3 = quotient2 / 10;

	int num4 = quotient3;

	int sum = num1 + num2 + num3 + num4;

	printf("\n\nThe sum of Given Digits is :%d\n\n", sum);

	return 0;
}