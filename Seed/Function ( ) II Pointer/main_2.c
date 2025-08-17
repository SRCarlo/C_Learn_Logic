#include<stdio.h>
#include"demo2.h"
int main() {
	int numerator, denominator, p, q;
	printf("\n Enter Numerator:");
	scanf_s("%d", &numerator);
	printf("\n Enter Denominator:");
	scanf_s("%d", &denominator);

	while (denominator == 0) {
		printf("\n Enter Denominator:");
		scanf_s("%d", &denominator);
	}
	calculate(numerator, denominator, &p, &q);

	printf("\n Quotient is:%d\n\n", p);
	printf("\n Remainder is:%d\n\n", q);
	return 0;
}