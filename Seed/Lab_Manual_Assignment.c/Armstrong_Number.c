#include<stdio.h>
int main() {
	int num;
	printf("Enter the 3 digits number to check it is Aemstrong or not : ");
	scanf_s("%d", &num);
	int digit1 = num % 10;
	int quotient1 = num / 10;

	int digit2 = quotient1 % 10;
	int quotient2 = quotient1 / 10;

	int digit3 = quotient2;

	printf("Separated digits are : \n %d\n %d\n %d\n\n", digit1, digit2, digit3);

	int cube_digit1 = digit1 * digit1 * digit1;
	int cube_digit1 = digit2 * digit2 * digit2;
	int cube_digit1 = digit3 * digit3 * digit3;
	}
	else {
		printf("Given number is not Palindrome !\n");
	}
	return 0;
}