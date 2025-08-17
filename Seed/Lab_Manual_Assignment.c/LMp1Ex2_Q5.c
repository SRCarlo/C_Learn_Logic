/*Accept the age from the user and display appropriate message for issuing of license :

Less than 18 years - Display "No license".

Above 18 years - Display "issue license".

*/

#include<stdio.h>
int main() {
	int num;
	printf("\n Enter the Age:");
	scanf_s("%d", &num);

	if (num >= 18)
	{
		printf("\n license Issue !\n\n");
	}
	else if (num < 18) {
		printf("\n  No License Issue !\n\n");
	}



	return 0;
}