/*
* Write a program to display whether a user entered number is prime number or not.
*/

#include<stdio.h>
int main() {
	int num, i, temp = 0;
	printf("\ Enter the Number to check Prime Or Not:");
	scanf_s("%d", &num);

	for (i = 2; i < num; i++) {
		if (num % i == 0) {
			temp = 1;
			break;
		}
	}
	if (temp == 0) {
		printf("\n %d is a Prime Number.\n\n",num);
	}
	else
	{
		printf("\n %d is Not a Prime Number.\n\n",num);
	}
	return 0;
}