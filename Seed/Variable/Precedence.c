#include<stdio.h>
int main() {
	int n1 = 3, n2 = 4, n3 = 5, n4 = 6;
	n1 += n2 -= n3 *= n4;
	printf("\n n1: %d\n",n1);
	printf("\n n2: %d\n", n2);
	printf("\n n3: %d\n", n3);
	printf("\n n4: %d\n", n4);
	return 0;
}