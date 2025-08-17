// Accept marks of 3 students from the user.Print the highest marks.



#include<stdio.h>
int main() {
	int num1, num2, num3;

	printf("\n Enter the marks Of First student:");
	scanf_s("%d", &num1);

	printf("\n Enter the marks Of Second student:");
	scanf_s("%d", &num2);

	printf("\n Enter the marks Of Third student:");
	scanf_s("%d", &num3);

	if (num1 > num2 && num1 > num3)
	{
		printf("\nFirst Student Highest Marks is %d !\n\n", num1);
	}
	else if (num2 > num3 && num2 > num1)
	{
		printf("\nSecond Student Highest Marks is %d !\n\n", num2);
	}
	else if (num3 > num1 && num3 > num2);
	{
		printf("\nThird Student Highest Marks is %d !\n\n", num3);
	}
	return 0;

}