/*
Q15. Accept Integer value from user
-- check it is completely divisible by 3, 7, 11
*/

#include<stdio.h>
int main() {

	int num;

	printf("\n Enter the value:");
	scanf_s("%d", &num);

		if (num % 3 == 0) {
			printf("\n Divisible by 3.\n");
		}
		else if (num % 7 == 0) {
			printf("\n Divisible by 7.\n");
		}
		else if (num % 11 == 0) {
			printf("\n Divisible by 11.\n");
		}
		else {
			printf("\n Value is Divisible by other values.\n\n");
		}
	return 0;
}