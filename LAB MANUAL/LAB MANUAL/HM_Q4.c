/*Accept a number from the user. Reverse the number and print it.
*/

#include<stdio.h>
int main() {
	int num, rev = 0, remainder;
	printf(" Enter the Number:");
	scanf_s("%d", &num);
	if (num < 0)
	{
		printf("Negative number is not support .\n");
	}
	else
	{
		while (num != 0) {
			remainder = num % 10;
			rev = rev * 10 + remainder;
			num /= 10;
		}
		printf("Reverse Number = %d\n", rev);
	}
	return 0;
}