#include<stdio.h>
int main() {
	int num;
	printf("Enter the 3 digits number to check it is palindrome or not : ");
	scanf_s("%d", &num);
	int digit1 = num % 10;
	int quotient1 = num / 10;

	int digit2 = quotient1 % 10;
	int quotient2 = quotient1 / 10;

	int digit3 = quotient2;

	printf("Separated digits are : \n %d\n %d\n %d\n\n", digit1, digit2, digit3);

	int rev = digit1 * 100 + digit2 * 10 + digit3 * 1;

	printf("Reverse number is : %d\n\n", rev);

	if (num == rev) {
		printf("Given number is Palindrome.\n");
	}
	else {
		printf("Given number is not Palindrome !\n");
	}
	return 0;
}