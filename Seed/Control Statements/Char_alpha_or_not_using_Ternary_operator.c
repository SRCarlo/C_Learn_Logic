#include<stdio.H>
int main() {
	char ch;
	printf("\n Enter the character:\n");
	scanf_s("%d", &ch);
	((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122)) ? 
		printf("\n Alpha Character") : printf("Not Alpha_character");
	return 0;
}