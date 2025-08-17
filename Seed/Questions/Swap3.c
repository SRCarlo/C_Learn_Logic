// ==> swap without using third variable (use multiplication & division property)
#include <stdio.h>
int main() {
	int a = 2, b = 5;
	printf(" Before Swap : a = %d , b = % d\n", a, b);
	a = a * b;
	b = a / b;
	a = a / b;
	printf("After Swap : a = %d , b= %d\n", a, b);
	return 0;
}