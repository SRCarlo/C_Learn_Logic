/*
* Accept a year from the user. Check if the year is a leap year or not.
*/

#include<stdio.h>
int main() {
	int year;
	printf("Enter a Year:");
	scanf_s("%d", &year);

	if (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0))
	{
		printf(" %d is a Leap Year\n", year);
	}
	else
	{
		printf(" %d is not a Leap Year\n", year);
	}
	return 0;
}