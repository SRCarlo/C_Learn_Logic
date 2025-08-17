#include<stdio.h>
#include"demo1.h"
int main() {
	int n1 = 10, n2 = 20;
	printf("\n Before Swap n1:%d \t n2:%d\n\n", n1, n2);
	swap(&n1, &n2);
	printf("\n After Swap n1:%d \t n2:%d\n\n", n1, n2);
	return 0;
}