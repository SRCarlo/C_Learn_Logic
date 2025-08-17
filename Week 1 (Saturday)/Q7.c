/*
Gennie wants to choose a lucky 4-digit number for her car.
Her lucky numbers are 3 and 5. 
Help her find the number whose sum of the digits is divisible by 3 or 5.
Write a program to do this.

[If the input number is 12, it is invalid (because it is 2 digit).
If the number is negative, it is invalid.]
*/

#include<stdio.h>
int main() {
	int num,sum=0, n1;

	printf("\n Enter the (four digit) Number:");
	scanf_s("%d", &num);

	if (num > 9999 || num < 999 || num < 0)
	{
		printf("\n Invalid Enterd Number.\n\n");
		return 1;
	}

	while (num) {
		n1 = num % 10;
		num = num / 10;

		// printf("\n Digit is: %d \n", n1);

		sum = sum + n1;
	}
	printf("\n Sum Of the Number is: %d\n\n", sum);

	if (sum % 3 == 0 || sum % 5 == 0) {
		printf("\n Congratulations you have Choose 4-Digit Lucky Number !....\n\n");

	}
	else {
		printf("\n Sorry your Number is not Lucky Number..\n\n");
	}

}