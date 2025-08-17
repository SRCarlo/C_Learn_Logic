/*
Q3. Declare And Initialize Two Variables to store

-Two integer values
-float values

1) print addition
2) subtraction
3) multiplication
4) division
5) quotient(Only For Integer Values )
6) remender(Only For Integer Values )


*/

#include<stdio.h>
int main()
{
	int intValue1 = 25;
	int intValue2 = 7;
	float floatValue1 = 10.5;
	float floatValue2 = 3.5;

	printf("\n Addition:\n");
	printf("\n Interger Addition:%d + %d = %d\n", intValue1, intValue2, intValue1 + intValue2);
	printf("\n Float Addition:%f + %f =%f\n\n", floatValue1, floatValue2, floatValue1 + floatValue2);

	printf("\n Subtraction:\n");
	printf("\n Interger Substraction:%d - %d = %d\n", intValue1, intValue2, intValue1 - intValue2);
	printf("\n Float Subtraction:%f - %f = %f\n\n", floatValue1, floatValue2, floatValue1 - floatValue2);

	printf("\n Multiflication:");
	printf("\n Interger Multiflication:%d * %d = %d\n", intValue1, intValue2, intValue1 * intValue2);
	printf("\n Float Multiflication:%f * %f = %f\n\n", floatValue1, floatValue2, floatValue1 * floatValue2);

	printf("\n Division:\n");
	printf("\n Interger Division:%d / %d = %d\n", intValue1, intValue2, intValue1 / intValue2);
	printf("\n Float division:%f / %f = %f\n\n", floatValue1, floatValue2, floatValue1 / floatValue2);

	printf("\n Quotient And Remainder:\n");
	printf("\n quotient %d / %d = %d\n", intValue1, intValue2, intValue1 / intValue2);
	printf("\n Remanider %d / %d = %d\n\n", intValue1, intValue2, intValue1 % intValue2);


	return 0;
}