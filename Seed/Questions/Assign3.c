/* Declare & Initialize one variable to store one integer value(consider 3-digit number).

--> Seperate digit & print;
--> Print Squre of ecah digit;
--> Print Cube of each digit;
--> Print Sum of digit;
--> Print Sum of Squre of difit;

*/

#include<stdio.h>
int main() {
	int num = 123;
	int digit1 = num % 10;
	printf(" First Digit----->: %d\n", digit1 );

	int quotient1 = num / 10;
	int digit2 = quotient1 % 10;
	printf(" Second Digit----->: %d\n", digit2);

	int quotient2 = quotient1 / 10;
	int digit3 = quotient2 % 10;
	printf(" Third Digit----->: %d\n\n", digit3);


	//Print Squre of ecah digit


	int square1 = digit1 * digit1;
	printf("Square of First Digit :%d\n", square1);

	int square2 = digit2 * digit2;
	printf("Square of Second Digit :%d\n", square2);

	int square3 = digit3 * digit3;
	printf("Square of Third Digit :%d\n\n", square3);


	//Print Cube of each digit;
	int cube1 = digit1 * digit1 * digit1;
	printf("Cube of First Digit :%d\n", cube1);

	int cube2 = digit2 * digit2 * digit2;
	printf("Cube of Second Digit :%d\n", cube2);

	int cube3 = digit3 * digit3 * digit3;
	printf("Cube of Third Digit :%d\n\n", cube3);

	//Print Sum of digit;

	int sumOfdigit = digit1 + digit2 + digit3;
	printf("Sum of All Digits: %d\n\n", sumOfdigit);


	//Print Sum of Square of digit;
	int sumOfSquare = square1 + square2 + square3;
	printf("Sum of Square of  Digits: %d\n\n", sumOfSquare);

	//Print Sum of cube of digit;
	int sumOfCubeDigit = cube1 + cube2 + cube3;
	printf("Sum of Cube of digits:%d\n\n",sumOfCubeDigit);

	//Reserve number store it in another variable & print

	int rev = digit1 * 100 + digit2 * 10 + digit3 * 1;
	printf(" Reverse Number is : %d\n\n", rev);

	return 0;
}
