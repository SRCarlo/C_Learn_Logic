/*
Q5. Accept Integer value form User
1) check it is odd / even
2) check positive , negative or zero
3) print it's absolute value

*/

#include<stdio.h>
int main()
{
	int num;
	printf("\n Enter the interger:");
	scanf_s("%d", &num);


	if (num % 2 == 0) {
		printf("\n Number is even \n");
	}
	else {
		printf("\n Number is odd \n");
	}

	if (num >= 0) {
		printf("\n Integer is Positive.\n");
	}
	else if (num < 0) {
		printf("\n Integer is Negative.\n");
	}
	else if (num == 0) {
		printf("\n Interger is Zero.");
	}

	int absValue = abs(num);
	printf("\n Absolute Value of %d is:%d\n", absValue, num);

	return 0;
}