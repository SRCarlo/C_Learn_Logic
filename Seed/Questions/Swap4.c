// ==> Swap without using third variable (use XOR operator)
/* XOR
1^0=1;
1^1=0;
0^1=1;
0^0=0;
*/
#include<stdio.h>
int main() {
	int a = 90, b = 9;
	printf(" Before Swap : a = %d , b = % d\n", a, b);
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	printf("After Swap : a = %d , b= %d\n", a, b);
	return 0;
}