/* 1.Accept a number from the user and check if it is Armstrong or not.

*/

#include<stdio.h>
int main() {
	int num, n1, i, sum_cube = 0, original, cube;


	printf("\n Enter the number:");
	scanf_s("%3d", &num);
	original = num;
	for (i = 1; i <= 3; i++) {
		n1 = num % 10;
		num = num / 10;
		cube = n1 * n1 * n1;
		sum_cube += cube;
	}

	if (sum_cube == original) {
		printf("\n Is a Armstrong Number.");
	}
	else {
		printf("\n Is Not a Armstrong Number.");
	}
	return 0;
}