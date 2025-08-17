/*Q 1. Accept Integer Value from User print Multiplication Table.
*/
#include<stdio.h>
int main() {
	int num, i, temp;

	printf("\n Enter the number: ");
	scanf_s("%d", &num);

	for (i = 1; i <= 10; i++) {
		temp = num * i;
			printf("%d \n", temp);
	}
	return 0;

}
	