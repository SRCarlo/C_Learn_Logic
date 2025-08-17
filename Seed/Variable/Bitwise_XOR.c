#include<stdio.h>
int main() {
	printf("1 ^ 1 => %d\n", 1 ^ 1);// false-->0
	printf("1 ^ 0 => %d\n", 1 ^ 0);// true--> 1
	printf("0 ^ 1 => %d\n", 0 ^ 1);// true--> 1
	printf("0 ^ 0 => %d\n\n", 0 ^ 0);// false-->0

	printf("\n %d\n", 5 > 2 ^ 7 < 10);// true--->1
	printf("\n %d\n", 5 == 5 ^ 5 == 4);// true--> 1
	printf("\n %d\n", 4 != 4 ^ 0 != 1);// true--> 1
	printf("\n %d\n\n", 3 < 2 ^ 5 > 9);// false--->0

	int n = 7;
	printf("%d\n", n++ == 7 ^ n++ != 8);//true--->1
	printf("%d\n\n", n); // n-->9
	return 0;
}