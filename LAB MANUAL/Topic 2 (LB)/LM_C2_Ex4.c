/*
Write a program to accept marks of 5 subjects from the user and calculate their average.
Use implicit and explicit type conversion.

*/

#include<stdio.h>
int main() {
	float mark1, mark2, mark3, mark4, mark5, average;

	printf("\n Enter the Marks for Sub1:");
	scanf_s("%f", &mark1);

	printf("\n Enter the Marks for Sub2:");
	scanf_s("%f", &mark2);

	printf("\n Enter the Marks for Sub3:");
	scanf_s("%f", &mark3);

	printf("\n Enter the Marks for Sub4:");
	scanf_s("%f", &mark4);

	printf("\n Enter the Marks for Sub5:");
	scanf_s("%f", &mark5);

	//Implicit type
	average = (mark1 + mark2 + mark3 + mark4 + mark5) / 5;

	//Expilcit type
	average = (float)(mark1 + mark2 + mark3 + mark4 + mark5) / 5;

	printf("\n Average Marks(Implicit):%f\n", average);

	printf("\n Average Marks(Explicit):%f\n", average);


	return 0;
}