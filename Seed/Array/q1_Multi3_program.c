#include<stdio.h>
void Accept(int p[], int n) {
	printf("\n Enter the Number:");
	for (int i = 0; i < n; i++) {
		scanf_s("%d", &p[i]);
	}
}

void Display(int p[], int n) {
	for (int i = 0; i < n; i++)
		printf("\n %d \n", p[i]);
}

void Manipulate(int p[], int n) {
	for (int i = 0; i < n; i++) {
		p[i] = p[i] * 3;
	}
}