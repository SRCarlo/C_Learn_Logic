//
//Accept age and gender(in the form of character ‘m’ or ‘f’) from the user.
//If the age is greater than 25 and gender is ‘f’--->eligible for Policy 1
//If the age is greater than 25 and gender is ‘m’--->eligible for Policy 2
//others--->eligible for Policy 3




#include <stdio.h>
int main() {
	int age;
	char gender;

	printf("\n Enter the Age:");
	scanf_s("%d", &age);

	printf("\n Enter the Gender:");
	scanf_s(" %c", &gender);

	if (age >= 25) {
		if (gender == 'f') {
			printf("\nYou are Eligible for Policy 1.\n\n");
		}
		else if (gender == 'm') {
			printf("\nYou are Eligible for Policy 2.\n\n");
		}
		else {
			printf("\nInvalid input.....\n\n");
		}
	}
	else {
		printf("\nYou are Eligible for Policy 3.\n\n");
	}
	return 0;
}
