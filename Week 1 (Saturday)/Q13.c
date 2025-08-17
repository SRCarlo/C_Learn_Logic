/*
 Check if the number entered by the user as an input is palindrome or not.
 For example,
	Input is 31313,"print "palindrome" else print "not palindrome".
	If the input is negative, print "Invalid Input".
*/

#include<stdio.h>
int main() 
{
	int num, n1, rev;

	printf("\n Enter the Number to check,if it is palindrome or Not:");
	scanf_s("%d", &num);

	if (num <= 0) 
	{
		printf("\n Enter Number is Invalid.");
	}

	n1 = num % 10;
	num = n1 / 10;


}