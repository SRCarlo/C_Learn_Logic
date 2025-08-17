// Declare & Initialize two variables to store two integer values
// ==> Swap using third variable
#include<stdio.h>
int main() {
	int a = 90, b = 9, temp;
	printf(" Before Swap : a = %d , b = % d\n", a, b);
	temp = a;
	a = b;
	b = temp;
	printf("After Swap : a = %d , b= %d\n", a, b);
	return 0;
}