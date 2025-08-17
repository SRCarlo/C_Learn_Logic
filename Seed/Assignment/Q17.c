/*

Q17. Accept Temperature from user in fahrenheit convert it into celcius and print.
*/


#include<stdio.h>
int main() {
	float fahrenheit;

	printf("\n Enter temp. in Fahrenheit:");
	scanf_s("%f", &fahrenheit);

	float celcius = (fahrenheit - 32) * 5 / 9;
	printf("\n %f Fahrenheit is equal to %f Celcius\n", fahrenheit, celcius);
	return 0;
}