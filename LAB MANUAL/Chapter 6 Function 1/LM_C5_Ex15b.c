/*
Write a function fibonacci () to generate the terms of the Fibonacci series.
The number of terms should be entered by the user in main (). The series should be printed in the function.
The terms of the Fibonacci series are 0 1 1 2 3 5 8 13 21...
*/

#include<stdio.h>
#include"LMC5Ex15b.h"

int main() {
	int num;
	printf("\n Enter the Number:");
	scanf_s("%d", &num);

	fibonacciSeries(num);
	return 0;
}