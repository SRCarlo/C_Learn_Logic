#include<stdio.h>
int main() {
	printf("1 || 1 => %d\n", 1 || 1);// true--> 1
	printf("1 || 0 => %d\n", 1 || 0);// true--> 1
	printf("0 || 1 => %d\n", 0 || 1);// true--> 1
	printf("0 || 0 => %d\n\n", 0 || 0);// false-->0

	printf("5>2 || 7<10 => %d\n", 5 > 2 || 7 < 10);// true--->1
	printf("5==5 || 5==4 => %d\n", 5 == 5 || 5 == 4);// true--> 1
	printf("4!=4 || 0!=1 => %d\n", 4 != 4 || 0 != 1);// true--> 1
	printf("3<2 || 5>9 => %d\n\n", 3 < 2 || 5 > 9);// false--->0

	int n = 7;
	printf("%d\n", n++ == 7 || n++ != 8);//true--> 1
	printf("%d\n", n); // n-->8
	printf("%d\n", n++ == 7 || n++ != 8);//true--> 1
	printf("n==>%d\n", n); // n-->10

	return 0;
}