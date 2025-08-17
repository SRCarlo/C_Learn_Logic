#include<stdio.h>
int main() {
	printf("%d\n", !0);// zero to one 
	printf("%d\n", !7);// non-zero(+) to zero
	printf("%d\n", !-7);// non-zero(-) to zero
	printf("%d\n", !(5>2));// !(true)==> false ==>0
	return 0;
}