//Write a program that accepts two numbers as numerator and denominator from the user and display the quotient and remainder.

#include<stdio.h>
int main() {
	int quetiont, numerator, denominator, remainder;
	printf("\n Enter the Numerator:");
	scanf_s("%d", &numerator);

	printf("\n Enter the Denominator:");
	scanf_s("%d", &denominator);

	quetiont = numerator / denominator;
	remainder = numerator % denominator;

	printf("\n Quetiont = %d ", quetiont);
	printf("\n Remainder = %d \n\n", remainder);




	return 0;
}