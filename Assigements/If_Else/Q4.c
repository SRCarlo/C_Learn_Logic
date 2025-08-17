/*
Accept character value from user
1) print character
2) print ASCII value
3) check Alphacharacter , numeric or symbol
4) check upper case / lower case print message accordingly
5) check vowels / consonant print message accordingly
6) convert it into opposite case if it is alphacharacter.


*/
#include<stdio.h>
int main()
{
	char ch;

	printf("\n Enter a character:");
	scanf_s("%c", &ch);

	printf("\n 1.Character Entered :%c\n", ch);

	printf("\n 2.ASCII Value Entered:%d\n", ch);


	if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
	{
		printf("\n 3. It is Alphacharacter.\n");
	}
	else if (ch >= '0' && ch <= '9')
	{
		printf("\n It is Numeric.\n ");
	}
	else {
		printf("\n It is Symbol.\n");
	}

	if (ch >= 'A' && ch <= 'Z')
	{
		printf("\n 4. It is Uppercase.\n");

	}
	else if (ch >= 'a' && ch <= 'z')
	{
		printf("\n 4.It is Lowercase.\n");
	}

	if (ch == 'A' || ch == 'a' || ch == 'E' || ch == 'e' || ch == 'I'
		|| ch == 'i' || ch == 'O' || ch == 'o' || ch == 'U' || ch == 'u')
	{
		printf("\n 5.It is Vowel.\n");
	}
	else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
	{
		printf("\n 5.It is Consonent.\n");
	}


	if (ch >= 'A' && ch <= 'Z')
	{
		printf("\n Convert to lowercase: %c\n", ch + 32);
	}
	else if (ch >= 'a' && ch <= 'z')
	{
		printf("\n Convert yo uppercase: %c\n", ch - 32);
	}

	return 0;
}