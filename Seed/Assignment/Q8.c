/*
8. Accept rainfall for a week and calculate average rainfall for a week.
(Use explicit Typecasting if required )
 
*/

#include<stdio.h>
int main() {

	int sun, mon, tue, wed, thu, fri, sat, average;

	printf("\n Enter tha rainfall for a week:");

	printf("\n Sunday:--->");
	scanf_s("%d", &sun);

	printf("\n Monday:--->");
	scanf_s("%d", &mon);

	printf("\n Tuesday:--->");
	scanf_s("%d", &tue);

	printf("\n Wednesday:--->");
	scanf_s("%d", &wed);

	printf("\n Thursday:--->");
	scanf_s("%d", &thu);

	printf("\n Friday:--->");
	scanf_s("%d", &fri);

	printf("\n Saturday:--->");
	scanf_s("%d", &sat);

	average = sun + mon + tue + wed + thu + fri + sat / 7;

	printf("\n Average Rainfall For a week:%d", average);



	return 0;
}