//Write a program to find leap year by using if-else and logical operators (&& and ||).
// (A Leap year is divisible by 4 and is not divisible by 100 but could be divisible by 400).

#include<stdio.h>
int main()
{
	int year;
	printf("Enter a Year:");
	scanf_s("%d", &year);

	if (year % 4 == 0 && (year % 100 == 0 || year % 400 == 0))
	{
		printf(" %d is a Leap Year\n", year);
	}
	else
	{
		printf(" %d is not a Leap Year\n", year);
	}
	return 0;
}