/*
Q9. Accept weight of 7 persons calculate average weight of that group


*/

#include<stdio.h>
int main()
{
	int num1, num2, num3, num4, num5, num6, num7, average;

	printf("\n Enter the Weight of Person:\n");

	printf("\n First Person Weight:");
	scanf_s("%d", &num1);

	printf("\n Second Person Weight:");
	scanf_s("%d", &num2);

	printf("\n Third Person Weight:");
	scanf_s("%d", &num3);

	printf("\n Forth Person Weight:");
	scanf_s("%d", &num4);

	printf("\n Fifth Person Weight:");
	scanf_s("%d", &num5);

	printf("\n Sixth Person Weight:");
	scanf_s("%d", &num6);

	printf("\n Seventh Person Weight:");
	scanf_s("%d", &num7);

	average = num1 + num2 + num3 + num4 + num5 + num6 + num7 / 7;

	printf("\n Average of Weight of 7 Person is:%d\n\n", average);

	return 0;
}