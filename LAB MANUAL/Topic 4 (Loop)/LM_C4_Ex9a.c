/*
Write a program to display ASCII characters in the range (0-255). 
The display should pause after displaying every 10 characters.

*/

#include<stdio.h>
int main() {
	int ch;

	for (ch = 0; ch <= 255; ch++) {
		printf("%c\n", ch);
		if (ch % 10 == 0 && ch != 0) {
			printf("Enter any character:%c", ch);
			getch();
		}
	}
	return 0;
}