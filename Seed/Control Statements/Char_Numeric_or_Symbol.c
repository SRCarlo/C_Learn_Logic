#include<stdio.h>
int main() {
	char ch;
	printf("\n Enter character: ");
	scanf_s("%c,%d ", &ch );

	if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122))
	{
		printf("\n It is Alpha-character \n");

	}
	else if (ch >= 48 && ch <= 57) 
	{
	printf("\n It is Numeric Character");
	}
	else 
	{
		printf("\n It is Symbol \n");
	}
	
	return 0;
}