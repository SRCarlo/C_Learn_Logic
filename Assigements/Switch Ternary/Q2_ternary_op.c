//Accept Integer Value from user
//- Check Odd Even Print message Accordingly
////- Check it is completly divisible by 5 or not

#include<stdio.h>
int main() {
	int a;

	printf("Enter any Value:-");
	scanf_s("%d", &a);
	(a % 5 == 0) ? ((a % 2 == 0) 
		? printf("\n Completely Divisible by 5\nValue is Even") 
		: printf("\n Completely divisible by 5\nValue is Odd"))
		: ((a % 2 == 0) 
			? printf("\n Is not compltely divisible by 5\n Value is Even") 
			: printf("\nIs not Completely divisible by 5\n Value is Odd"));

	return 0;
}