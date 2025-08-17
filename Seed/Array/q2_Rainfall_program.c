#include<stdio.h>
void Accept(float rainfall[], int n) {
	printf("\n Enter the rainfall:");
	for (int i = 0; i <= 7; i++) {
		scanf_s("%f", & rainfall[i]);
	}
}
void Display(float rainfall[], int n) {
	for (int i = 0; i < n; i++) {
		printf("\n %.2f", rainfall[i]);
	}
}
void Average(float rainfall[], int n) {
	float sum = 0;
	for (int i = 0; i < n; i++)
		sum = sum + rainfall[i];
	float avg = sum / n;
	printf("\n Average of Rainfall is:%.2f \n", avg);
}