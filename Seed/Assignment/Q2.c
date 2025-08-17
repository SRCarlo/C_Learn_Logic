/*Q2. Declare And Initialize Variable to store
1) integer value
2) float value
3) character value
Manipulate Value , print value before and after Manipulation.

*/


#include<stdio.h>
int main() 
{
	int intValue = 10;
	float floatvalue = 3.14;
	char charValue = 'A';

	printf("\n Interger Value is:%d\n", intValue);
	printf("\n Float Value is:%f\n", floatvalue);
	printf("\n Character Value is:%c\n", charValue);

	//Manipulate value.

	intValue += 5;
	floatvalue *= 2.0;
	charValue = 'B';


	// After Manipulation.
	printf("\n Afetr manipulate:\n");
	printf("\n Interger Value is:%d\n", intValue);
	printf("\n Float Value is:%f\n", floatvalue);
	printf("\n Character Value is:%c\n", charValue);

	return 0;
}