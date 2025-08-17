#include<stdio.h>
#include<string.h>
void Accept(char StudentName[], int n) {
	printf("\n Enter the Name:");
	gets(StudentName, n);
}
void Display(char StudentName[]) {
	puts(StudentName);
}