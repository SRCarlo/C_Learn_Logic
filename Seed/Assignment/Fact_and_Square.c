/* Write menu driven program the following :
1.Find Factorial
2.Find Square
3.Exit

Note-- Menu should be displayed till user wish to see.
*/


#include<stdio.h>
int main() {
	int num, choice,fact,square,i;
	printf("\n Enter the number to find factorial or Square:");
	scanf_s("%d", &num);
	printf("\n 1.Factorial\n 2.Square\n 3.Exit\n\nEnter your choice:");
	scanf_s("%d", &choice);
	switch (choice) {
	case 1:
		for (i = 1; i <= num; i++)
			fact = fact * i;
			printf("\n Facteroial is:%d\n",fact);
			break;
		
	case 2:
		square = num * num;
		printf("\n Square of Given number is:%d\n", &square);

	default : 
		printf("\n Exit");
		}
	return 0;
}