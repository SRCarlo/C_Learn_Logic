// Find whether the number accept from user is positive or negative.

#include<stdio.h>
int main(){
	int num;
	printf("\n Enter the number:");
	scanf_s("%d", &num);

	if (num > 0) {
		printf("\n %d is a Positive number!\n\n",num);
	}
	else if(num < 0 ) {
		printf("\n %d is a negative number !\n\n",num);

	} 
	else {
		printf(" \n %d is a zero.\n\n\n",num);
	}



return 0;
}