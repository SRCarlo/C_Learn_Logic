#include<stdio.h>
int main() {
	int choice;
	printf("\n 1.Addition \n 2.Substrction \n\n Enter your choice:");
	scanf_s("%d", &choice);

	switch (choice)
	{
	case 1:
		printf("\n Do Addition\n");
		break;
	case 2:
		printf("\n Do Substrction\n");
		break;
	default:
		printf("\n Invalid\n\n");
	}
	return 0;
}