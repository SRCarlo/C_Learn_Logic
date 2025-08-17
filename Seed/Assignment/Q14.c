/*
Q14. Accept Ages of three person's , print the age of that Youngest person .

*/
#include<stdio.h>
int main() {
	int num1, num2, num3;

	printf("\n Enter the Ages of three Person:");
	scanf_s("%d%d%d", &num1, &num2, &num3);

	if (num1 > num2) {
		printf("\n First Person is Youngest.\n");
	}
	else if (num2 > num3) {
		printf("\n Second Person Is Youngest.\n");
	}
	else {
		printf("\n Third Person is Youngest.\n");
	}
	return 0;
}