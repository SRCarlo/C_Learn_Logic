#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main() {
	char Student[30];
	printf("\n Enter your Name:");
	fflush(stdin);
	gets(Student, 30);
	puts(Student);
	return 0;
}
