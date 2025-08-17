// Accept numerator and denominator from the user.
// Perform division and print result only if denominator is not zero. 
// Else print a message that “Denominator cannot be zero”.

#include<stdio.h>
int main() {
	int quetiont, numerator, denominator, remainder;
	printf("\n Enter the Numerator:");
	scanf_s("%d", &numerator);

	printf("\n Enter the Denominator:");
	scanf_s("%d", &denominator);

	

	if (denominator == 0) {
		printf("\n Denominator cannot be zero");
	}
	else
	{
		float result = (float)numerator / denominator;
		printf("\nDenominator cannot be zero. Result is %d\n\n", result);

	}



	return 0;
}