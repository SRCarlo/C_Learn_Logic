/*
2.Accept a number from the user. Find the sum of digits of a number
*/

#include<stdio.h>
int main() {
	int num, sum = 0, i;

	printf("\n Enter the Number:");
	scanf_s("%d %d", &num, &num);

	sum = num + num;

	for (i = 1; i <= num; i++) {
		sum = num + num;
	}
	printf("\n Sum of digit is: %d", sum);
	return 0;
}