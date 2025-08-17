#include<stdio.h>
#include"demo1.h"
int main() {
	int marks[5];
	int num;
	
	Accept(marks, 5);
	Display(marks, 5);
	Manipulate(marks, 5);
	Display(marks, 5);
	return 0;
}