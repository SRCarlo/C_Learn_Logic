/*
Q10. Accept Two values from User Swap values print before and after swapping

*/

#include<stdio.h>
int main() {
	int num1, num2, temp;

	printf("\n enter two numbers:");
	scanf_s("%d%d", &num1, &num2);

	printf("\n Before Swapping:\n");
	printf(" num1 = %d \n", num1);
	printf(" num2 = %d \n", num2);

	temp = num1;
	num1 = num2;
	num2 = temp;

	printf("\n After Swapping:\n");
	printf(" num1 = %d \n", num1);
	printf(" num2 = %d \n", num2);

	return 0;
}
