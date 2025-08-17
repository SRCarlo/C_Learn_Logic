#include<stdio.h>
int main() {

	//Upper to lower
	char upper = 'C', lower = 'c';
	int difference = lower - upper;
	printf("When we added %d to uppercase then we will get corresponding lower case value\n\n\n", difference);

	char ch1 = 'a';
	int ch2 = ch1 - 32;
	printf("Corresponding Uppercase value is %d", ch2);

	return 0;
}  