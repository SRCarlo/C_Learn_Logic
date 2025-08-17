/* 
4. Calculate the power of a number. 
Both power and number should be accepted from the user and passed to the function.
The result should be printed in main.

*/

#include<stdio.h>
#include"hm4.h"

int main()
{
	int num, power;
	printf("\n Enter the Number:");
	scanf_s("%d", &num);

	printf("\n Enter the Power:");
	scanf_s("%d", &power);

	powerOfNum(num,power);

	return 0;
}