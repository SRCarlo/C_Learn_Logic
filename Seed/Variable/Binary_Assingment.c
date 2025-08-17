#include<stdio.h>
int main() {
	int num = 7; // Assingment

	num += 2;
	//num=num+2;    =>num=7+2  => num=9
	printf("\n num : %d \n", num);

	num -= 4;
	// num=num-4   => num=9-4  => num=5
	printf("\n num : %d \n", num);

	num *= 4;
	// num=num*3  => num=5*4  => num=20
	printf("\n num : %d \n", num);

	num /= 2;
	// num=num/6   => num=20/2  => num=10
	printf("\n num : %d \n", num);

	num %= 2;
	// num=num-4   => num=10%2  => num=0
	printf("\n num : %d \n", num);
	return 0;


}