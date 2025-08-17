/*Accept a number. Reverse it. Check if the reverse and the original number are same.
*/

#include<stdio.h>
int main() {
	int num, i, rev = 0, n1;

	printf("\n Enter the number:");
	scanf_s("%d", &num);

	int original = num;

	for (i = 1; i <= num; i++)
	{
		n1 = num % 10;
		num = num / 10;

		rev = rev * 10 + n1;
		
	}
	printf("\n Reverse Number is:%d", rev);
	

	return 0;
}