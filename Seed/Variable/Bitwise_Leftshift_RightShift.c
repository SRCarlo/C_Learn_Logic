#include<stdio.h>
int main() {
	int a = 5; //1010
	int leftshift = a << 1;//1010
	printf("\n LeftShift : %d\n", leftshift);

	int s = 2;//0010
	int rightshift = s >> 1;//0001
	printf("\n RightShift : %d\n", rightshift);
	return 0;
}