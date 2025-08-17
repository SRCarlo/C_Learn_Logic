#include<stdio.h>
int main() {
	char ch;
	printf("\n Enter character: ");
	scanf_s("%c",&ch);

	if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122))
	{
		printf("\n It is Alpha-character \n");

	}
	else {
		printf("\n It is  Not Alpha-character \n");
	}
	return 0;
}