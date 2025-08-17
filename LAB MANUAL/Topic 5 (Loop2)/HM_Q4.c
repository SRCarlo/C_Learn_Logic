// Print multiplication tables of numbers from 6 to 9.

#include<stdio.h>
int main() {
	int b, num, i;
	for (b = 1; b <= 10; b++) {
		num = b;
		for (i = 6; i <= 9; i++)
			printf("%5d\t", num * i);

		printf("\n\n");
	}
	return 0;
}