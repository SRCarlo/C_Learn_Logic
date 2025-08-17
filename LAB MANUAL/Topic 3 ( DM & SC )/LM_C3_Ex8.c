//Using a switch-case construct, write a menu driven program to perform basic calculations 
// (addition, subtraction, multiplication and division) on two numbers accepted from the user.


#include<stdio.h>
int main() {
	int choice;
	float n1, n2;
	printf("\n 1.Addition \n 2.Substrction \n 3.Multiplication \n 4.Division\n\n");
	printf(" Enter your choice:");
	scanf_s("%d", &choice);

	if (choice >= 1 && choice <= 4)

	{
		printf("Enter the two Values:");
		scanf_s("%f%f", &n1, &n2);

	}
	switch (choice)
	{
	case 1:
		printf("\n Addition is------>%g\n", n1 + n2);
		break;
	case 2:
		printf("\n Substrction is------>%g\n\n", n1 - n2);
		break;
	case 3:
		printf("\n Multiplication is------> %g\n\n", n1 * n2);
		break;
	case 4:
		printf("\n Division is------> %g\n\n", n1 / n2);
		break;

	default:
		printf("\n Invalid choice\n\n");
	}
	return 0;
}