/* A teacher provide his student with a number and a key digit. 
He wants student to find out many time the key digit occour in the number.
Help the student by writing a program.
*/

#include<stdio.h>
int main() 
{
	int key, num, n1, originalNum, count = 0;

	printf("\n Teacher provided number:");
	scanf_s("%d", &num);

	printf("\n Enter the Key Digit Number:");
	scanf_s("%d", &key);

	originalNum = num;

	while (num) {
		n1 = num % 10;
		num = num / 10;

	//	printf("\n Digit:%d\n", n1);

		if (n1 == key) {
			count++;
		}

	}
	printf("\n Teacher provid %d number and key digit is %d and there digit occourance is %d\n\n",originalNum,key, count);

	return 0;
}